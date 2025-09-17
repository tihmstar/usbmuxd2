//
//  MUXException.hpp
//  usbmuxd2
//
//  Created by tihmstar on 20.07.23.
//

#ifndef MUXException_hpp
#define MUXException_hpp

#include <libgeneral/exception.hpp>

namespace tihmstar {

class MUXException : public tihmstar::exception {
public:
    using tihmstar::exception::exception;
};

#pragma mark custom catch exceptions
class MUXException_client_disconnected : public MUXException{
public:
    MUXException_client_disconnected(const char *commit_count_str,
                                     const char *commit_sha_str,
                                     int line,
                                     const char *filename,
                                     const char *fmt,
                                     ...)
    :MUXException(commit_count_str, commit_sha_str, line, filename, fmt) {};
};

};

#endif /* MUXException_hpp */
