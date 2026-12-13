// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// 名称：FUN_00101fd0
// 地址：0x101fd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long FUN_00101fd0(BIO *param_1,int param_2,long param_3,int *param_4)

{
  int *outl;
  BIO *bp;
  long lVar1;
  int iVar2;
  EVP_CIPHER_CTX *pEVar3;

  outl = (int *)BIO_get_data();
  bp = BIO_next(param_1);
  if (outl == (int *)0x0) {
    return 0;
  }
  if (param_2 < 0xe) {
    switch(param_2) {
    case 1:
      pEVar3 = (EVP_CIPHER_CTX *)outl[5];
      outl[3] = 0;
      outl[4] = 1;
      iVar2 = EVP_CIPHER_CTX_encrypting(pEVar3);
      iVar2 = EVP_CipherInit_ex(pEVar3,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,
                                iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = 1;
      break;
    case 2:
      if (outl[2] < 1) {
        return 1;
      }
      param_2 = 2;
      break;
    default:
      goto switchD_00101ffe_caseD_3;
    case 10:
      if (0 < *outl - outl[1]) {
        return *outl - outl[1];
      }
      param_2 = 10;
      break;
    case 0xb:
      while( true ) {
        while (*outl != outl[1]) {
          iVar2 = FUN_00101e84(param_1,0);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if (outl[3] != 0) break;
        outl[3] = 1;
        outl[1] = 0;
        iVar2 = EVP_CipherFinal_ex((EVP_CIPHER_CTX *)outl[5],(uchar *)(outl + 8),outl);
        outl[4] = iVar2;
        if (iVar2 < 1) {
          return iVar2;
        }
      }
      param_2 = 0xb;
      break;
    case 0xc:
      iVar2 = BIO_get_data(param_4);
      pEVar3 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(iVar2 + 0x14) = pEVar3;
      if (pEVar3 == (EVP_CIPHER_CTX *)0x0) {
        return 0;
      }
      iVar2 = EVP_CIPHER_CTX_copy(pEVar3,(EVP_CIPHER_CTX *)outl[5]);
      if (iVar2 != 0) {
        BIO_set_init(param_4,1);
      }
      return iVar2;
    case 0xd:
      if (0 < *outl - outl[1]) {
        return *outl - outl[1];
      }
      param_2 = 0xd;
    }
  }
  else {
    if (param_2 == 0x71) {
      return outl[4];
    }
    if (param_2 == 0x81) {
      *param_4 = outl[5];
      BIO_set_init(param_1);
      return 1;
    }
    if (param_2 == 0x65) {
      BIO_clear_flags(param_1,0xf);
      lVar1 = BIO_ctrl(bp,0x65,param_3,param_4);
      BIO_copy_next_retry(param_1);
      return lVar1;
    }
switchD_00101ffe_caseD_3:
  }
  lVar1 = BIO_ctrl(bp,param_2,param_3,param_4);
  return lVar1;
}
