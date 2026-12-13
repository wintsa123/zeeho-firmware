// 功能：功能未能确认；可见对 strcasecmp 的调用。
// 名称：s2n_strerror
// 地址：0x47ee5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * s2n_strerror(uint param_1,char *param_2)

{
  int iVar1;
  char *local_18;

  local_18 = param_2;
  if (param_2 == (char *)0x0) {
    local_18 = "EN";
  }
  iVar1 = strcasecmp(local_18,"EN");
  if (iVar1 != 0) {
    return DAT_00674f34;
  }
  if (param_1 < 0x1c000057) {
    if (param_1 < 0x1c000000) {
      if (param_1 < 0x18000058) {
        if (param_1 < 0x18000000) {
          if (param_1 < 0x1400004f) {
            if (param_1 < 0x14000000) {
              if ((param_1 != 0x10000001) && (param_1 < 0x10000002)) {
                if (param_1 == 0x10000000) {
                  return "TLS alert received";
                }
                if ((param_1 < 0x10000001) && (param_1 < 0xc000005)) {
                  if (param_1 < 0xc000000) {
                    if ((param_1 != 0x8000001) && (param_1 < 0x8000002)) {
                      if (param_1 == 0x8000000) {
                        return "connection is closed";
                      }
                      if (((param_1 < 0x8000001) && (param_1 != 0x4000001)) && (param_1 < 0x4000002)
                         ) {
                        if (param_1 == 0x4000000) {
                          return "underlying I/O operation failed, check system errno";
                        }
                        if ((param_1 < 0x4000001) && (param_1 == 0)) {
                          return "no error";
                        }
                      }
                    }
                  }
                  else {
                    switch(param_1) {
                    case 0xc000000:
                      return "underlying I/O operation would block";
                    case 0xc000001:
                      return "blocked on external async function invocation";
                    case 0xc000002:
                      return "Blocked on early data";
                    case 0xc000003:
                      return "Blocked on application data during handshake";
                    }
                  }
                }
              }
            }
            else {
              switch(param_1) {
              case 0x14000000:
                return "error encrypting data";
              case 0x14000001:
                return "error decrypting data";
              case 0x14000002:
                return "Bad message encountered";
              case 0x14000003:
                return "Client does not support mutual authentication";
              case 0x14000004:
                return "error initializing encryption key";
              case 0x14000005:
                return "error destroying encryption key";
              case 0x14000006:
                return "error serializing Diffie-Hellman parameters";
              case 0x14000007:
                return "error computing Diffie-Hellman shared secret";
              case 0x14000008:
                return "error writing Diffie-Hellman public key";
              case 0x14000009:
                return "error signing Diffie-Hellman values";
              case 0x1400000a:
                return "error copying Diffie-Hellman parameters";
              case 0x1400000b:
                return "error generating Diffie-Hellman parameters";
              case 0x1400000c:
                return "Cipher is not supported";
              case 0x1400000d:
                return "No supported application protocol to negotiate";
              case 0x1400000e:
                return "TLS fallback detected";
              case 0x1400000f:
                return "failed to create hash digest";
              case 0x14000010:
                return "error initializing hash";
              case 0x14000011:
                return "error updating hash";
              case 0x14000012:
                return "error copying hash";
              case 0x14000013:
                return "error wiping hash";
              case 0x14000014:
                return "hash not in a valid state for the attempted operation";
              case 0x14000015:
                return "error allowing MD5 to be used when in FIPS mode";
              case 0x14000016:
                return "error decoding certificate";
              case 0x14000017:
                return "error decoding private key";
              case 0x14000018:
                return "Invalid hello retry request";
              case 0x14000019:
                return "Invalid signature algorithm";
              case 0x1400001a:
                return "Invalid signature scheme";
              case 0x1400001b:
                return "Unable to negotiate a supported signature scheme";
              case 0x1400001c:
                return "Failed CBC verification";
              case 0x1400001d:
                return "error copying Diffie-Hellman public key";
              case 0x1400001e:
                return "error signing data";
              case 0x1400001f:
                return "error verifying signature";
              case 0x14000020:
                return "Failed to generate an ECDHE key";
              case 0x14000021:
                return "Error computing ECDHE shared secret";
              case 0x14000022:
                return "Unsupported EC curve was presented during an ECDHE handshake";
              case 0x14000023:
                return "Failed to validate the peer\'s point on the elliptic curve";
              case 0x14000024:
                return
                "Failed to validate the peer\'s point on the elliptic curve, per FIPS requirements";
              case 0x14000025:
                return
                "Unsupported EC curve was presented during an ECDSA SignatureScheme handshake";
              case 0x14000026:
                return "Error serializing ECDHE public";
              case 0x14000027:
                return "Unsupported KEM params was presented during a handshake that uses a KEM";
              case 0x14000028:
                return "Non alert record received during s2n_shutdown()";
              case 0x14000029:
                return "Peer closed before sending their close_notify";
              case 0x1400002a:
                return "renegotiation_info should be empty";
              case 0x1400002b:
                return "TLS record limit reached";
              case 0x1400002c:
                return "Certificate is untrusted";
              case 0x1400002d:
                return "Certificate has been revoked by the CA";
              case 0x1400002e:
                return "Certificate is not yet valid";
              case 0x1400002f:
                return "Certificate has expired";
              case 0x14000030:
                return "Certificate Type is unsupported";
              case 0x14000031:
                return "Certificate is invalid";
              case 0x14000032:
                return "The maximum certificate chain depth has been exceeded";
              case 0x14000033:
                return "Certificate failed custom application validation";
              case 0x14000034:
                return "No CRL could be found for the corresponding certificate";
              case 0x14000035:
                return "The signature of the CRL is invalid";
              case 0x14000036:
                return "Unable to get the CRL issuer certificate";
              case 0x14000037:
                return "Unhandled critical CRL extension";
              case 0x14000038:
                return "The CRL contains an invalid thisUpdate field";
              case 0x14000039:
                return "The CRL contains an invalid nextUpdate field";
              case 0x1400003a:
                return "The CRL is not yet valid";
              case 0x1400003b:
                return "The CRL has expired";
              case 0x1400003c:
                return "invalid Maximum Fragmentation Length encountered";
              case 0x1400003d:
                return
                "Negotiated Maximum Fragmentation Length from server does not match the requested length by client"
                ;
              case 0x1400003e:
                return "TLS protocol version is not supported by configuration";
              case 0x1400003f:
                return "Bad key share received";
              case 0x14000040:
                return "handshake was cancelled";
              case 0x14000041:
                return "Protocol downgrade detected by client";
              case 0x14000042:
                return "Inner plaintext size exceeds limit";
              case 0x14000043:
                return "Record stuffer out of space";
              case 0x14000044:
                return "Fragment length is too large";
              case 0x14000045:
                return "Fragment length is too small";
              case 0x14000046:
                return "Record stuffer needs to be drained first";
              case 0x14000047:
                return "Mandatory extension not received";
              case 0x14000048:
                return "Illegal use of a known, supported extension";
              case 0x14000049:
                return "Extension block contains two or more extensions of the same type";
              case 0x1400004a:
                return "Maximum early data bytes exceeded";
              case 0x1400004b:
                return "Unable to decrypt rejected early data";
              case 0x1400004c:
                return "Only secure, server-initiated renegotiation is supported";
              case 0x1400004d:
                return "Received KeyUpdate from peer, but kernel does not support updating tls keys"
                ;
              }
            }
          }
        }
        else {
          switch(param_1) {
          case 0x18000000:
            return "error calling madvise";
          case 0x18000001:
            return "error allocating memory";
          case 0x18000002:
            return "error calling mlock (Did you run prlimit?)";
          case 0x18000003:
            return "error calling munlock";
          case 0x18000004:
            return "error calling fstat";
          case 0x18000005:
            return "error calling open";
          case 0x18000006:
            return "error calling mmap";
          case 0x18000007:
            return "error calling atexit";
          case 0x18000008:
            return "no memory";
          case 0x18000009:
            return "NULL pointer encountered";
          case 0x1800000a:
            return "a safety check failed";
          case 0x1800000b:
            return "s2n is initialized";
          case 0x1800000c:
            return "s2n not initialized";
          case 0x1800000d:
            return "s2n entropy not initialized";
          case 0x1800000e:
            return "error opening urandom";
          case 0x1800000f:
            return "cannot resize a static stuffer";
          case 0x18000010:
            return "cannot resize a tainted stuffer";
          case 0x18000011:
            return "stuffer is out of data";
          case 0x18000012:
            return "stuffer is full";
          case 0x18000013:
            return "stuffer expected bytes were not found";
          case 0x18000014:
            return "stuffer has unprocessed data";
          case 0x18000015:
            return "invalid hash algorithm";
          case 0x18000016:
            return "invalid prf hash algorithm";
          case 0x18000017:
            return "invalid prf seeds provided";
          case 0x18000018:
            return "error deriving a secret from the PRF";
          case 0x18000019:
            return "invalid p_hash algorithm";
          case 0x1800001a:
            return "error initializing p_hash";
          case 0x1800001b:
            return "error updating p_hash";
          case 0x1800001c:
            return "error creating p_hash digest";
          case 0x1800001d:
            return "error wiping p_hash";
          case 0x1800001e:
            return "invalid HMAC algorithm";
          case 0x1800001f:
            return "invalid HKDF output size";
          case 0x18000020:
            return "error generating HKDF output";
          case 0x18000021:
            return "TLS alert is already pending";
          case 0x18000022:
            return "Invalid handshake state encountered";
          case 0x18000023:
            return "s2n_shutdown() called while paused";
          case 0x18000024:
            return "size mismatch";
          case 0x18000025:
            return "Error using Deterministic Random Bit Generator";
          case 0x18000026:
            return "Request for too much entropy";
          case 0x18000027:
            return "Invalid key";
          case 0x18000028:
            return "Unknown cipher type used";
          case 0x18000029:
            return "Duplicate map key inserted";
          case 0x1800002a:
            return "Attempt to update an immutable map";
          case 0x1800002b:
            return "Attempt to lookup a mutable map";
          case 0x1800002c:
            return "Attempt to create a map with 0 capacity";
          case 0x1800002d:
            return "error calling EVP_CIPHER_CTX_ctrl for composite cbc cipher";
          case 0x1800002e:
            return "Invalid AEAD nonce type";
          case 0x1800002f:
            return "Unimplemented feature";
          case 0x18000030:
            return "Unreachable handshake state machine handler invoked";
          case 0x18000031:
            return "error calling read";
          case 0x18000032:
            return "error calling write";
          case 0x18000033:
            return "Invalid file descriptor";
          case 0x18000034:
            return "Error executing rdrand instruction";
          case 0x18000035:
            return "Failed cache retrieval";
          case 0x18000036:
            return "Error initializing trust store";
          case 0x18000037:
            return "Error determining client protocol version";
          case 0x18000038:
            return "Error parsing CN names";
          case 0x18000039:
            return "Error parsing SANS";
          case 0x1800003a:
            return "Could not get client hello version";
          case 0x1800003b:
            return "Could not get client protocol version";
          case 0x1800003c:
            return "Could not get server protocol version";
          case 0x1800003d:
            return "Could not get actual protocol version";
          case 0x1800003e:
            return "Error polling from socket";
          case 0x1800003f:
            return "Error receiving stuffer from connection";
          case 0x18000040:
            return "Error sending stuffer to connection";
          case 0x18000041:
            return "Precondition violation";
          case 0x18000042:
            return "Postcondition violation";
          case 0x18000043:
            return "Integer overflow violation";
          case 0x18000044:
            return "Array index out of bounds";
          case 0x18000045:
            return "Cannot free a static blob";
          case 0x18000046:
            return "Cannot resize a static blob";
          case 0x18000047:
            return "libcrypto does not support this API";
          case 0x18000048:
            return "Record length exceeds protocol version maximum";
          case 0x18000049:
            return "Set already contains the provided value";
          case 0x1800004a:
            return "Invalid parsed extension data";
          case 0x1800004b:
            return "Callback associated with async private keys function has failed";
          case 0x1800004c:
            return "Only one asynchronous operation can be in-progress at the same time";
          case 0x1800004d:
            return "An error occurred in a post-quantum crypto function";
          case 0x1800004e:
            return "Certificate validation entered an invalid state and is not able to continue";
          case 0x1800004f:
            return "Early data in invalid state";
          case 0x18000050:
            return "Unable to initialize the libcrypto pkey context";
          case 0x18000051:
            return "Fork detection initialization failed";
          case 0x18000052:
            return "Retrieving fork generation number failed";
          case 0x18000053:
            return
            "The libcrypto major version number seen at compile-time is different from the major version number seen at run-time"
            ;
          case 0x18000054:
            return
            "The libcrypto major version name seen at compile-time is different from the major version name seen at run-time"
            ;
          case 0x18000055:
            return "Failed to load or unload an openssl provider";
          case 0x18000056:
            return "Test assertion failed";
          }
        }
      }
    }
    else {
      switch(param_1) {
      case 0x1c000000:
        return "No Alert present";
      case 0x1c000001:
        return "Operation not allowed in server mode";
      case 0x1c000002:
        return "Operation not allowed in client mode";
      case 0x1c000003:
        return "client connections not allowed";
      case 0x1c000004:
        return "only 1 certificate is supported in client mode";
      case 0x1c000005:
        return "Max supported length of SignatureAlgorithms/SignatureSchemes list is 32";
      case 0x1c000006:
        return "Client Auth is not supported when in FIPS mode";
      case 0x1c000007:
        return "invalid base64 encountered";
      case 0x1c000008:
        return "invalid HEX encountered";
      case 0x1c000009:
        return "invalid PEM encountered";
      case 0x1c00000a:
        return "error creating Diffie-Hellman parameters";
      case 0x1c00000b:
        return "Diffie-Hellman parameters are too small";
      case 0x1c00000c:
        return "Diffie-Hellman parameter check failed";
      case 0x1c00000d:
        return "invalid PKCS3 encountered";
      case 0x1c00000e:
        return "No certificate in PEM";
      case 0x1c00000f:
        return "server name is too long";
      case 0x1c000010:
        return "exceeded max default certificates or provided no default";
      case 0x1c000011:
        return "setting multiple default certificates per auth type is not allowed";
      case 0x1c000012:
        return "Invalid Cipher Preferences version";
      case 0x1c000013:
        return "The supplied application protocol name is invalid";
      case 0x1c000014:
        return "public and private key do not match";
      case 0x1c000015:
        return "Retried s2n_send() size is invalid";
      case 0x1c000016:
        return "Attempt to set connection cork management on unmanaged IO";
      case 0x1c000017:
        return "TLS extension not recognized";
      case 0x1c000018:
        return "The TLS extension was not received";
      case 0x1c000019:
        return "SCT list is invalid";
      case 0x1c00001a:
        return "OCSP response is invalid";
      case 0x1c00001b:
        return "Updating extension data failed";
      case 0x1c00001c:
        return "Serialized session state is not in valid format";
      case 0x1c00001d:
        return "Serialized session state is too long";
      case 0x1c00001e:
        return "Session id is too long";
      case 0x1c00001f:
        return "Client Auth is not supported in session resumption mode";
      case 0x1c000020:
        return "Session ticket key length cannot be zero";
      case 0x1c000021:
        return "Session ticket key name should be unique and the name length cannot be zero";
      case 0x1c000022:
        return "Cannot add session ticket key because it was added before";
      case 0x1c000023:
        return "Limit reached for unexpired session ticket keys";
      case 0x1c000024:
        return "No key in encrypt-decrypt state is available to encrypt session ticket";
      case 0x1c000025:
        return "Failed to select a key from keys in encrypt-decrypt state";
      case 0x1c000026:
        return "Key used in already assigned session ticket not found for decryption";
      case 0x1c000027:
        return "Error in session ticket status encountered before sending NST";
      case 0x1c000028:
        return "invalid dynamic record threshold";
      case 0x1c000029:
        return "invalid argument provided into a function call";
      case 0x1c00002a:
        return "Illegal configuration, can only be used during unit tests";
      case 0x1c00002b:
        return "Illegal configuration, can only be used during unit or integration tests";
      case 0x1c00002c:
        return "Unsupported CPU architecture";
      case 0x1c00002d:
        return "Session id is too short";
      case 0x1c00002e:
        return "This connection is not allowed to be cached";
      case 0x1c00002f:
        return "Session ticket not supported for this connection";
      case 0x1c000030:
        return "OCSP stapling was requested, but is not supported";
      case 0x1c000031:
        return "Invalid signature algorithms preferences version";
      case 0x1c000032:
        return "RSA-PSS signing not supported by underlying libcrypto implementation";
      case 0x1c000033:
        return "Invalid ecc curves preferences version";
      case 0x1c000034:
        return "Invalid security policy";
      case 0x1c000035:
        return "Invalid kem preferences version";
      case 0x1c000036:
        return "Async operation was already performed, cannot perform it again";
      case 0x1c000037:
        return "Async operation is not performed, cannot apply its result";
      case 0x1c000038:
        return "Async private key operation can only be consumed by connection which initiated it";
      case 0x1c000039:
        return "Async operation was already applied to connection, cannot apply it again";
      case 0x1c00003a:
        return "Functionality not supported when running with QUIC support enabled";
      case 0x1c00003b:
        return "The list of pre-shared keys provided contains duplicate psk identities";
      case 0x1c00003c:
        return "The total pre-shared key data is too long to send over the wire";
      case 0x1c00003d:
        return "Session ticket data is not valid";
      case 0x1c00003e:
        return "Original execution must complete before method can be called again";
      case 0x1c00003f:
        return
        "Invalid state, this is the result of invalid use of an API. Check the API documentation for the function that raised this error for more info"
        ;
      case 0x1c000040:
        return "Early data is not allowed by the connection";
      case 0x1c000041:
        return "Certificate not found";
      case 0x1c000042:
        return "Certificate not validated";
      case 0x1c000043:
        return "Certificate found, but no corresponding private key";
      case 0x1c000044:
        return "Mixing resumption and external PSKs is not supported";
      case 0x1c000045:
        return "X509 extension value not found";
      case 0x1c000046:
        return "Invalid X509 extension type";
      case 0x1c000047:
        return
        "The provided buffer size is not large enough to contain the output data. Try increasing the allocation size."
        ;
      case 0x1c000048:
        return
        "The lifetime of the connection keying material has exceeded the limit. Perform a new full handshake."
        ;
      case 0x1c000049:
        return "Correct inputs to secret calculation not available";
      case 0x1c00004a:
        return "The ownership of the certificate chain is incompatible with the operation";
      case 0x1c00004b:
        return "An internal error has occurred in the libcrypto API";
      case 0x1c00004c:
        return "Operation is only allowed after the handshake is complete";
      case 0x1c00004d:
        return "kTLS cannot be enabled while custom I/O is configured for the connection";
      case 0x1c00004e:
        return "kTLS is unsupported on this platform";
      case 0x1c00004f:
        return "kTLS is unsupported for this connection";
      case 0x1c000050:
        return
        "An error occurred when attempting to enable kTLS on socket. Ensure the \'tls\' kernel module is enabled."
        ;
      case 0x1c000051:
        return "Error handling cmsghdr.";
      case 0x1c000052:
        return "kTLS does not support secure renegotiation";
      case 0x1c000053:
        return "Atomic operations in this environment would require locking";
      case 0x1c000054:
        return "Reached key encryption limit, but kernel does not support updating tls keys";
      case 0x1c000055:
        return "Incompatibility found between loaded certificates and chosen security policy";
      }
    }
  }
  return DAT_00674f38;
}
