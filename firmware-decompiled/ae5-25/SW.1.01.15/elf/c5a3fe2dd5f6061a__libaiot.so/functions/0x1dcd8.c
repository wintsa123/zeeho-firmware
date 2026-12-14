// 功能：实现 mbedtls_strerror：处理相关业务逻辑；调用 memset、snprintf、failed、unsupported、invalid，使用字符串 "CIPHER - The selected feature is not availabl…"，并访问全局量 LAB_00019be0，根据条件分支处理。
// 名称：mbedtls_strerror
// 地址：0x1dcd8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_strerror(uint param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  char *pcVar2;
  uint uVar3;

  if (param_3 == 0) {
    return;
  }
  memset(param_2,0,param_3);
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  uVar3 = param_1 & 0xff80;
  if (uVar3 != 0) {
    if (uVar3 == 0x6080) {
      snprintf(param_2,param_3,"CIPHER - The selected feature is not available");
    }
    else if (uVar3 == 0x6100) {
      snprintf(param_2,param_3,"CIPHER - Bad input parameters");
    }
    else if (uVar3 == 0x6180) {
      snprintf(param_2,param_3,"CIPHER - Failed to allocate memory");
    }
    else if (uVar3 == 0x6200) {
      snprintf(param_2,param_3,"CIPHER - Input data contains invalid padding and is rejected");
    }
    else if (uVar3 == 0x6280) {
      snprintf(param_2,param_3,"CIPHER - Decryption of block requires a full block");
    }
    else if (uVar3 == 0x6300) {
      snprintf(param_2,param_3,"CIPHER - Authentication failed (for AEAD modes)");
    }
    else if (uVar3 == 0x6380) {
      snprintf(param_2,param_3,"CIPHER - The context is invalid. For example, because it was freed")
      ;
    }
    else if (uVar3 == 0x6400) {
      snprintf(param_2,param_3,"CIPHER - Cipher hardware accelerator failed");
    }
    else if (uVar3 == 0x5080) {
      snprintf(param_2,param_3,"MD - The selected feature is not available");
    }
    else if (uVar3 == 0x5100) {
      snprintf(param_2,param_3,"MD - Bad input parameters to function");
    }
    else if (uVar3 == 0x5180) {
      snprintf(param_2,param_3,"MD - Failed to allocate memory");
    }
    else if (uVar3 == 0x5200) {
      snprintf(param_2,param_3,"MD - Opening or reading of file failed");
    }
    else if (uVar3 == 0x5280) {
      snprintf(param_2,param_3,"MD - MD hardware accelerator failed");
    }
    else if (uVar3 == 0x1080) {
      snprintf(param_2,param_3,"PEM - No PEM header or footer found");
    }
    else if (uVar3 == 0x1100) {
      snprintf(param_2,param_3,"PEM - PEM string is not as expected");
    }
    else if (uVar3 == 0x1180) {
      snprintf(param_2,param_3,"PEM - Failed to allocate memory");
    }
    else if (uVar3 == 0x1200) {
      snprintf(param_2,param_3,"PEM - RSA IV is not in hex-format");
    }
    else if (uVar3 == 0x1280) {
      snprintf(param_2,param_3,"PEM - Unsupported key encryption algorithm");
    }
    else if (uVar3 == 0x1300) {
      snprintf(param_2,param_3,"PEM - Private key password can\'t be empty");
    }
    else if (uVar3 == 0x1380) {
      snprintf(param_2,param_3,
               "PEM - Given private key password does not allow for correct decryption");
    }
    else if (uVar3 == 0x1400) {
      snprintf(param_2,param_3,"PEM - Unavailable feature, e.g. hashing/encryption combination");
    }
    else if (uVar3 == 0x1480) {
      snprintf(param_2,param_3,"PEM - Bad input parameters to function");
    }
    else if (uVar3 == 0x3f80) {
      snprintf(param_2,param_3,"PK - Memory allocation failed");
    }
    else if (uVar3 == 0x3f00) {
      snprintf(param_2,param_3,"PK - Type mismatch, eg attempt to encrypt with an ECDSA key");
    }
    else if (uVar3 == 16000) {
      snprintf(param_2,param_3,"PK - Bad input parameters to function");
    }
    else if (uVar3 == 0x3e00) {
      snprintf(param_2,param_3,"PK - Read/write of file failed");
    }
    else if (uVar3 == 0x3d80) {
      snprintf(param_2,param_3,"PK - Unsupported key version");
    }
    else if (uVar3 == 0x3d00) {
      snprintf(param_2,param_3,"PK - Invalid key tag or value");
    }
    else if (uVar3 == 0x3c80) {
      snprintf(param_2,param_3,"PK - Key algorithm is unsupported (only RSA and EC are supported)");
    }
    else if (uVar3 == 0x3c00) {
      snprintf(param_2,param_3,"PK - Private key password can\'t be empty");
    }
    else if (uVar3 == 0x3b80) {
      snprintf(param_2,param_3,
               "PK - Given private key password does not allow for correct decryption");
    }
    else if (uVar3 == 0x3b00) {
      snprintf(param_2,param_3,
               "PK - The pubkey tag or value is invalid (only RSA and EC are supported)");
    }
    else if (uVar3 == 0x3a80) {
      snprintf(param_2,param_3,"PK - The algorithm tag or value is invalid");
    }
    else if (uVar3 == 0x3a00) {
      snprintf(param_2,param_3,"PK - Elliptic curve is unsupported (only NIST curves are supported)"
              );
    }
    else if (uVar3 == 0x3980) {
      snprintf(param_2,param_3,"PK - Unavailable feature, e.g. RSA disabled for RSA key");
    }
    else if (uVar3 == 0x3900) {
      snprintf(param_2,param_3,"PK - The buffer contains a valid signature followed by more data");
    }
    else if (uVar3 == 0x3880) {
      snprintf(param_2,param_3,"PK - PK hardware accelerator failed");
    }
    else if (uVar3 == 0x4080) {
      snprintf(param_2,param_3,"RSA - Bad input parameters to function");
    }
    else if (uVar3 == 0x4100) {
      snprintf(param_2,param_3,"RSA - Input data contains invalid padding and is rejected");
    }
    else if (uVar3 == 0x4180) {
      snprintf(param_2,param_3,"RSA - Something failed during generation of a key");
    }
    else if (uVar3 == 0x4200) {
      snprintf(param_2,param_3,"RSA - Key failed to pass the validity check of the library");
    }
    else if (uVar3 == 0x4280) {
      snprintf(param_2,param_3,"RSA - The public key operation failed");
    }
    else if (uVar3 == 0x4300) {
      snprintf(param_2,param_3,"RSA - The private key operation failed");
    }
    else if (uVar3 == 0x4380) {
      snprintf(param_2,param_3,"RSA - The PKCS#1 verification failed");
    }
    else if (uVar3 == 0x4400) {
      snprintf(param_2,param_3,"RSA - The output buffer for decryption is not large enough");
    }
    else if (uVar3 == 0x4480) {
      snprintf(param_2,param_3,"RSA - The random generator failed to generate non-zeros");
    }
    else if (uVar3 == 0x4500) {
      snprintf(param_2,param_3,
               "RSA - The implementation does not offer the requested operation, for example, because of security violations or lack of functionality"
              );
    }
    else if (uVar3 == 0x4580) {
      snprintf(param_2,param_3,"RSA - RSA hardware accelerator failed");
    }
    else if (uVar3 == 0x7080) {
      snprintf(param_2,param_3,"SSL - The requested feature is not available");
    }
    else if (uVar3 == 0x7100) {
      snprintf(param_2,param_3,"SSL - Bad input parameters to function");
    }
    else if (uVar3 == 0x7180) {
      snprintf(param_2,param_3,"SSL - Verification of the message MAC failed");
    }
    else if (uVar3 == 0x7200) {
      snprintf(param_2,param_3,"SSL - An invalid SSL record was received");
    }
    else if (uVar3 == 0x7280) {
      snprintf(param_2,param_3,"SSL - The connection indicated an EOF");
    }
    else if (uVar3 == 0x7300) {
      snprintf(param_2,param_3,"SSL - An unknown cipher was received");
    }
    else if (uVar3 == 0x7380) {
      snprintf(param_2,param_3,"SSL - The server has no ciphersuites in common with the client");
    }
    else if (uVar3 == 0x7400) {
      snprintf(param_2,param_3,"SSL - No RNG was provided to the SSL module");
    }
    else if (uVar3 == 0x7480) {
      snprintf(param_2,param_3,
               "SSL - No client certification received from the client, but required by the authentication mode"
              );
    }
    else if (uVar3 == 0x7500) {
      snprintf(param_2,param_3,
               "SSL - Our own certificate(s) is/are too large to send in an SSL message");
    }
    else if (uVar3 == 0x7580) {
      snprintf(param_2,param_3,"SSL - The own certificate is not set, but needed by the server");
    }
    else if (uVar3 == 0x7600) {
      snprintf(param_2,param_3,"SSL - The own private key or pre-shared key is not set, but needed")
      ;
    }
    else if (uVar3 == 0x7680) {
      snprintf(param_2,param_3,"SSL - No CA Chain is set, but required to operate");
    }
    else if (uVar3 == 0x7700) {
      snprintf(param_2,param_3,"SSL - An unexpected message was received from our peer");
    }
    else {
      if (uVar3 == 0x7780) {
        pcVar2 = "SSL - A fatal alert message was received from our peer";
        goto LAB_00019be0;
      }
      if (uVar3 == 0x7800) {
        snprintf(param_2,param_3,"SSL - Verification of our peer failed");
      }
      else if (uVar3 == 0x7880) {
        snprintf(param_2,param_3,
                 "SSL - The peer notified us that the connection is going to be closed");
      }
      else if (uVar3 == 0x7900) {
        snprintf(param_2,param_3,"SSL - Processing of the ClientHello handshake message failed");
      }
      else if (uVar3 == 0x7980) {
        snprintf(param_2,param_3,"SSL - Processing of the ServerHello handshake message failed");
      }
      else if (uVar3 == 0x7a00) {
        snprintf(param_2,param_3,"SSL - Processing of the Certificate handshake message failed");
      }
      else if (uVar3 == 0x7a80) {
        snprintf(param_2,param_3,
                 "SSL - Processing of the CertificateRequest handshake message failed");
      }
      else if (uVar3 == 0x7b00) {
        snprintf(param_2,param_3,
                 "SSL - Processing of the ServerKeyExchange handshake message failed");
      }
      else if (uVar3 == 0x7b80) {
        snprintf(param_2,param_3,"SSL - Processing of the ServerHelloDone handshake message failed")
        ;
      }
      else if (uVar3 == 0x7c00) {
        snprintf(param_2,param_3,
                 "SSL - Processing of the ClientKeyExchange handshake message failed");
      }
      else if (uVar3 == 0x7c80) {
        snprintf(param_2,param_3,
                 "SSL - Processing of the ClientKeyExchange handshake message failed in DHM / ECDH Read Public"
                );
      }
      else if (uVar3 == 32000) {
        snprintf(param_2,param_3,
                 "SSL - Processing of the ClientKeyExchange handshake message failed in DHM / ECDH Calculate Secret"
                );
      }
      else if (uVar3 == 0x7d80) {
        snprintf(param_2,param_3,
                 "SSL - Processing of the CertificateVerify handshake message failed");
      }
      else if (uVar3 == 0x7e00) {
        snprintf(param_2,param_3,"SSL - Processing of the ChangeCipherSpec handshake message failed"
                );
      }
      else if (uVar3 == 0x7e80) {
        snprintf(param_2,param_3,"SSL - Processing of the Finished handshake message failed");
      }
      else if (uVar3 == 0x7f00) {
        snprintf(param_2,param_3,"SSL - Memory allocation failed");
      }
      else if (uVar3 == 0x7f80) {
        snprintf(param_2,param_3,"SSL - Hardware acceleration function returned with error");
      }
      else if (uVar3 == 0x6f80) {
        snprintf(param_2,param_3,"SSL - Hardware acceleration function skipped / left alone data");
      }
      else if (uVar3 == 0x6f00) {
        snprintf(param_2,param_3,"SSL - Processing of the compression / decompression failed");
      }
      else if (uVar3 == 0x6e80) {
        snprintf(param_2,param_3,"SSL - Handshake protocol not within min/max boundaries");
      }
      else if (uVar3 == 0x6e00) {
        snprintf(param_2,param_3,"SSL - Processing of the NewSessionTicket handshake message failed"
                );
      }
      else if (uVar3 == 0x6d80) {
        snprintf(param_2,param_3,"SSL - Session ticket has expired");
      }
      else if (uVar3 == 0x6d00) {
        snprintf(param_2,param_3,
                 "SSL - Public key type mismatch (eg, asked for RSA key exchange and presented EC key)"
                );
      }
      else if (uVar3 == 0x6c80) {
        snprintf(param_2,param_3,"SSL - Unknown identity received (eg, PSK identity)");
      }
      else if (uVar3 == 0x6c00) {
        snprintf(param_2,param_3,
                 "SSL - Internal error (eg, unexpected failure in lower-level module)");
      }
      else if (uVar3 == 0x6b80) {
        snprintf(param_2,param_3,"SSL - A counter would wrap (eg, too many messages exchanged)");
      }
      else if (uVar3 == 0x6b00) {
        snprintf(param_2,param_3,"SSL - Unexpected message at ServerHello in renegotiation");
      }
      else if (uVar3 == 0x6a80) {
        snprintf(param_2,param_3,"SSL - DTLS client must retry for hello verification");
      }
      else if (uVar3 == 0x6a00) {
        snprintf(param_2,param_3,"SSL - A buffer is too small to receive or write a message");
      }
      else if (uVar3 == 0x6980) {
        snprintf(param_2,param_3,
                 "SSL - None of the common ciphersuites is usable (eg, no suitable certificate, see debug messages)"
                );
      }
      else if (uVar3 == 0x6900) {
        snprintf(param_2,param_3,
                 "SSL - No data of requested type currently available on underlying transport");
      }
      else if (uVar3 == 0x6880) {
        snprintf(param_2,param_3,"SSL - Connection requires a write call");
      }
      else if (uVar3 == 0x6800) {
        snprintf(param_2,param_3,"SSL - The operation timed out");
      }
      else if (uVar3 == 0x6780) {
        snprintf(param_2,param_3,"SSL - The client initiated a reconnect from the same port");
      }
      else if (uVar3 == 0x6700) {
        snprintf(param_2,param_3,"SSL - Record header looks valid but is not expected");
      }
      else if (uVar3 == 0x6680) {
        snprintf(param_2,param_3,"SSL - The alert message received indicates a non-fatal error");
      }
      else if (uVar3 == 0x6600) {
        snprintf(param_2,param_3,"SSL - Couldn\'t set the hash for verifying CertificateVerify");
      }
      else if (uVar3 == 0x6580) {
        snprintf(param_2,param_3,
                 "SSL - Internal-only message signaling that further message-processing should be done"
                );
      }
      else if (uVar3 == 0x6500) {
        snprintf(param_2,param_3,"SSL - The asynchronous operation is not completed yet");
      }
      else if (uVar3 == 0x6480) {
        snprintf(param_2,param_3,
                 "SSL - Internal-only message signaling that a message arrived early");
      }
      else if (uVar3 == 0x2080) {
        snprintf(param_2,param_3,
                 "X509 - Unavailable feature, e.g. RSA hashing/encryption combination");
      }
      else if (uVar3 == 0x2100) {
        snprintf(param_2,param_3,"X509 - Requested OID is unknown");
      }
      else if (uVar3 == 0x2180) {
        snprintf(param_2,param_3,
                 "X509 - The CRT/CRL/CSR format is invalid, e.g. different type expected");
      }
      else if (uVar3 == 0x2200) {
        snprintf(param_2,param_3,"X509 - The CRT/CRL/CSR version element is invalid");
      }
      else if (uVar3 == 0x2280) {
        snprintf(param_2,param_3,"X509 - The serial tag or value is invalid");
      }
      else if (uVar3 == 0x2300) {
        snprintf(param_2,param_3,"X509 - The algorithm tag or value is invalid");
      }
      else if (uVar3 == 0x2380) {
        snprintf(param_2,param_3,"X509 - The name tag or value is invalid");
      }
      else if (uVar3 == 0x2400) {
        snprintf(param_2,param_3,"X509 - The date tag or value is invalid");
      }
      else if (uVar3 == 0x2480) {
        snprintf(param_2,param_3,"X509 - The signature tag or value invalid");
      }
      else if (uVar3 == 0x2500) {
        snprintf(param_2,param_3,"X509 - The extension tag or value is invalid");
      }
      else if (uVar3 == 0x2580) {
        snprintf(param_2,param_3,"X509 - CRT/CRL/CSR has an unsupported version number");
      }
      else if (uVar3 == 0x2600) {
        snprintf(param_2,param_3,"X509 - Signature algorithm (oid) is unsupported");
      }
      else if (uVar3 == 0x2680) {
        snprintf(param_2,param_3,
                 "X509 - Signature algorithms do not match. (see \\c ::mbedtls_x509_crt sig_oid)");
      }
      else if (uVar3 == 0x2700) {
        snprintf(param_2,param_3,
                 "X509 - Certificate verification failed, e.g. CRL, CA or signature check failed");
      }
      else if (uVar3 == 0x2780) {
        snprintf(param_2,param_3,"X509 - Format not recognized as DER or PEM");
      }
      else if (uVar3 == 0x2800) {
        snprintf(param_2,param_3,"X509 - Input invalid");
      }
      else if (uVar3 == 0x2880) {
        snprintf(param_2,param_3,"X509 - Allocation of memory failed");
      }
      else if (uVar3 == 0x2900) {
        snprintf(param_2,param_3,"X509 - Read/write of file failed");
      }
      else if (uVar3 == 0x2980) {
        snprintf(param_2,param_3,"X509 - Destination buffer is too small");
      }
      else if (uVar3 == 0x3000) {
        snprintf(param_2,param_3,
                 "X509 - A fatal error occured, eg the chain is too long or the vrfy callback failed"
                );
      }
    }
    if (*param_2 == '\0') {
      snprintf(param_2,param_3,"UNKNOWN ERROR CODE (%04X)",uVar3);
    }
  }
  param_1 = param_1 & 0xffff007f;
  if (param_1 == 0) {
    return;
  }
  sVar1 = strlen(param_2);
  if (sVar1 != 0) {
    uVar3 = param_3 - sVar1;
    if (uVar3 < 5) {
      return;
    }
    pcVar2 = param_2 + sVar1;
    param_2 = param_2 + sVar1 + 3;
    snprintf(pcVar2,uVar3," : ");
    param_3 = uVar3 - 3;
  }
  if (param_1 == 0x20) {
    pcVar2 = "AES - Invalid key length";
LAB_0001dd66:
    snprintf(param_2,param_3,pcVar2);
  }
  else {
    if (param_1 == 0x22) {
      pcVar2 = "AES - Invalid data input length";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x21) {
      pcVar2 = "AES - Invalid input data";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x23) {
      pcVar2 = "AES - Feature not available. For example, an unsupported AES key size";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x25) {
      pcVar2 = "AES - AES hardware accelerator failed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x60) {
      pcVar2 = "ASN1 - Out of data when parsing an ASN1 data structure";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x62) {
      pcVar2 = "ASN1 - ASN1 tag was of an unexpected value";
      goto LAB_0001dd66;
    }
    if (param_1 == 100) {
      pcVar2 = "ASN1 - Error when trying to determine the length or invalid length";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x66) {
      pcVar2 = "ASN1 - Actual length differs from expected length";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x68) {
      pcVar2 = "ASN1 - Data is invalid. (not used)";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x6a) {
      pcVar2 = "ASN1 - Memory allocation failed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x6c) {
      pcVar2 = "ASN1 - Buffer too small when writing ASN.1 data structure";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x2a) {
      pcVar2 = "BASE64 - Output buffer too small";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x2c) {
      pcVar2 = "BASE64 - Invalid character in input";
      goto LAB_0001dd66;
    }
    if (param_1 == 2) {
      pcVar2 = "BIGNUM - An error occurred while reading from or writing to a file";
      goto LAB_0001dd66;
    }
    if (param_1 == 4) {
      pcVar2 = "BIGNUM - Bad input parameters to function";
      goto LAB_0001dd66;
    }
    if (param_1 == 6) {
      pcVar2 = "BIGNUM - There is an invalid character in the digit string";
      goto LAB_0001dd66;
    }
    if (param_1 == 8) {
      pcVar2 = "BIGNUM - The buffer is too small to write to";
      goto LAB_0001dd66;
    }
    if (param_1 == 10) {
      pcVar2 = "BIGNUM - The input arguments are negative or result in illegal output";
      goto LAB_0001dd66;
    }
    if (param_1 == 0xc) {
      pcVar2 = "BIGNUM - The input argument for division is zero, which is not allowed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0xe) {
      pcVar2 = "BIGNUM - The input arguments are not acceptable";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x10) {
      pcVar2 = "BIGNUM - Memory allocation failed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x34) {
      pcVar2 = "CTR_DRBG - The entropy source failed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x36) {
      pcVar2 = "CTR_DRBG - The requested random buffer length is too big";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x38) {
      pcVar2 = "CTR_DRBG - The input (entropy + additional data) is too large";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x3a) {
      pcVar2 = "CTR_DRBG - Read or write error in file";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x3c) {
      pcVar2 = "ENTROPY - Critical entropy source failure";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x3e) {
      pcVar2 = "ENTROPY - No more sources can be added";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x40) {
      pcVar2 = "ENTROPY - No sources have been added to poll";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x3d) {
      pcVar2 = "ENTROPY - No strong sources have been added to poll";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x3f) {
      pcVar2 = "ENTROPY - Read/write error in file";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x2e) {
      pcVar2 = "OID - OID is not found";
      goto LAB_0001dd66;
    }
    if (param_1 == 0xb) {
      pcVar2 = "OID - output buffer is too small";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x35) {
      pcVar2 = "SHA1 - SHA-1 hardware accelerator failed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x37) {
      pcVar2 = "SHA256 - SHA-256 hardware accelerator failed";
      goto LAB_0001dd66;
    }
    if (param_1 == 0x39) {
      pcVar2 = "SHA512 - SHA-512 hardware accelerator failed";
      goto LAB_0001dd66;
    }
  }
  if (*param_2 != '\0') {
    return;
  }
  pcVar2 = "UNKNOWN ERROR CODE (%04X)";
LAB_00019be0:
  snprintf(param_2,param_3,pcVar2);
  return;
}
