// 功能：实现 SSL_CIPHER_description：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error、FUN_00035578、SEED、AESCCM8，使用字符串 "ssl/ssl_ciph.c"，并访问全局量 LAB_00030ed2，按多分支选择处理路径。
// 名称：SSL_CIPHER_description
// 地址：0x30d54
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_CIPHER_description(SSL_CIPHER *param_1,char *buf,int size)

{
  char *param4;
  char *param5;
  char *param7;
  uint uVar1;
  char *param8;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *param6;

  if (buf == (char *)0x0) {
    size = 0x80;
    buf = CRYPTO_malloc(0x80,"ssl/ssl_ciph.c",0x66b);
    if (buf == (char *)0x0) {
      ERR_put_error(0x14,0x272,0x41,"ssl/ssl_ciph.c",0x66c);
      return (char *)0x0;
    }
  }
  else if (size < 0x80) {
    return (char *)0x0;
  }
  uVar3 = param_1->algorithm_auth;
  uVar4 = param_1->algorithm_enc;
  uVar1 = param_1->algorithm_mac;
  uVar2 = param_1->algorithm_ssl;
  param4 = (char *)FUN_00035578(param_1->algo_strength);
  if (uVar3 < 0x21) {
    switch(uVar3) {
    case 0:
      param5 = "any";
      break;
    case 1:
      param5 = "RSA";
      break;
    case 2:
      param5 = "DH";
      break;
    default:
      param5 = "unknown";
      break;
    case 4:
      param5 = "ECDH";
      break;
    case 8:
      param5 = "PSK";
      break;
    case 0x10:
      param5 = "GOST";
      break;
    case 0x20:
      param5 = "SRP";
    }
  }
  else if (uVar3 == 0x80) {
    param5 = "ECDHEPSK";
  }
  else {
    param5 = "DHEPSK";
    if (uVar3 != 0x100) {
      if (uVar3 == 0x40) {
        param5 = "RSAPSK";
      }
      else {
        param5 = "unknown";
      }
    }
  }
  if (uVar4 < 0x21) {
    switch(uVar4) {
    case 0:
      param6 = "any";
      break;
    case 1:
      param6 = "RSA";
      break;
    case 2:
      param6 = "DSS";
      break;
    default:
      param6 = "unknown";
      break;
    case 4:
      param6 = "None";
      break;
    case 8:
      param6 = "ECDSA";
      break;
    case 0x10:
      param6 = "PSK";
      break;
    case 0x20:
      param6 = "GOST01";
    }
  }
  else if (uVar4 == 0x40) {
    param6 = "SRP";
  }
  else if (uVar4 == 0xa0) {
    param6 = "GOST12";
  }
  else {
    param6 = "unknown";
  }
  if (uVar1 == 0x800) {
    param7 = "SEED(128)";
    goto LAB_00030ed2;
  }
  if (0x800 < uVar1) {
    if (uVar1 == 0x10000) {
      param7 = "AESCCM8(128)";
    }
    else if (uVar1 < 0x10001) {
      if (uVar1 == 0x4000) {
        param7 = "AESCCM(128)";
      }
      else if (uVar1 < 0x4001) {
        if (uVar1 == 0x1000) {
          param7 = "AESGCM(128)";
        }
        else if (uVar1 == 0x2000) {
          param7 = "AESGCM(256)";
        }
        else {
          param7 = "unknown";
        }
      }
      else if (uVar1 == 0x8000) {
        param7 = "AESCCM(256)";
      }
      else {
        param7 = "unknown";
      }
    }
    else if (uVar1 == 0x80000) {
      param7 = "CHACHA20/POLY1305(256)";
    }
    else if (uVar1 < 0x80001) {
      if (uVar1 == 0x20000) {
        param7 = "AESCCM8(256)";
      }
      else if (uVar1 == 0x40000) {
        param7 = "GOST89(256)";
      }
      else {
        param7 = "unknown";
      }
    }
    else if (uVar1 == 0x100000) {
      param7 = "ARIAGCM(128)";
    }
    else if (uVar1 == 0x200000) {
      param7 = "ARIAGCM(256)";
    }
    else {
      param7 = "unknown";
    }
    goto LAB_00030ed2;
  }
  if (0x20 < uVar1) {
    if (uVar1 == 0x100) {
      param7 = "Camellia(128)";
    }
    else if (uVar1 < 0x101) {
      if (uVar1 == 0x40) {
        param7 = "AES(128)";
      }
      else if (uVar1 == 0x80) {
        param7 = "AES(256)";
      }
      else {
        param7 = "unknown";
      }
    }
    else if (uVar1 == 0x200) {
      param7 = "Camellia(256)";
    }
    else if (uVar1 == 0x400) {
      param7 = "GOST89(256)";
    }
    else {
      param7 = "unknown";
    }
    goto LAB_00030ed2;
  }
  if (uVar1 == 0) {
    param7 = "unknown";
    goto LAB_00030ed2;
  }
  switch(uVar1) {
  case 1:
    param7 = "DES(56)";
    if (uVar2 < 0x21) goto LAB_00030ed6;
    goto LAB_00030f46;
  case 2:
    param7 = "3DES(168)";
    break;
  default:
    param7 = "unknown";
    break;
  case 4:
    param7 = "RC4(128)";
    break;
  case 8:
    param7 = "RC2(128)";
    break;
  case 0x10:
    param7 = "IDEA(128)";
    break;
  case 0x20:
    param7 = "None";
  }
LAB_00030ed2:
  if (uVar2 < 0x21) {
LAB_00030ed6:
    if (uVar2 == 0) {
      param8 = "unknown";
    }
    else {
      switch(uVar2) {
      case 1:
        param8 = "MD5";
        break;
      case 2:
        param8 = "SHA1";
        break;
      default:
        param8 = "unknown";
        break;
      case 4:
        param8 = "GOST94";
        break;
      case 8:
        param8 = "GOST89";
        break;
      case 0x10:
        param8 = "SHA256";
        break;
      case 0x20:
        param8 = "SHA384";
      }
    }
  }
  else {
LAB_00030f46:
    if (uVar2 == 0x80) {
      param8 = "GOST2012";
    }
    else if (uVar2 < 0x81) {
      if (uVar2 == 0x40) {
        param8 = "AEAD";
      }
      else {
        param8 = "unknown";
      }
    }
    else if (uVar2 == 0x100) {
      param8 = "GOST89";
    }
    else if (uVar2 == 0x200) {
      param8 = "GOST2012";
    }
    else {
      param8 = "unknown";
    }
  }
  BIO_snprintf(buf,size,"%-23s %s Kx=%-8s Au=%-4s Enc=%-9s Mac=%-4s\n",param_1->name,param4,param5,
               param6,param7,param8);
  return buf;
}
