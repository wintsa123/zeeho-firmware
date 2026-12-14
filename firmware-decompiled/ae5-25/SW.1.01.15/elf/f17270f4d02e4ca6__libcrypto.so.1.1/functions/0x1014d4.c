// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_next、BIO_ctrl、OPENSSL_die、FUN_001010dc，使用字符串 "assertion failed: ctx->buf_len >= ctx->buf_of…"，并访问全局量 LAB_00101636，按多分支选择处理路径。
// 名称：FUN_001014d4
// 地址：0x1014d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long FUN_001014d4(BIO *param_1,int param_2,long param_3,void *param_4)

{
  int *outl;
  BIO *bp;
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  outl = (int *)BIO_get_data();
  bp = BIO_next(param_1);
  if (bp == (BIO *)0x0 || outl == (int *)0x0) {
    return 0;
  }
  if (param_2 < 0xe) {
    switch(param_2) {
    case 1:
      outl[6] = 1;
      outl[4] = 0;
      outl[5] = 1;
      lVar1 = BIO_ctrl(bp,1,param_3,param_4);
      return lVar1;
    case 2:
      if (0 < outl[6]) {
        lVar1 = BIO_ctrl(bp,2,param_3,param_4);
        return lVar1;
      }
      break;
    default:
switchD_00101504_caseD_3:
      lVar1 = BIO_ctrl(bp,param_2,param_3,param_4);
      return lVar1;
    case 10:
      if (*outl < outl[1]) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",0x1e3);
      }
      iVar4 = *outl - outl[1];
      if (iVar4 == 0) {
        lVar1 = BIO_ctrl(bp,10,param_3,param_4);
        return lVar1;
      }
      return iVar4;
    case 0xb:
      iVar4 = *outl;
      iVar3 = outl[1];
      while( true ) {
        while( true ) {
          if (iVar4 != iVar3) {
            do {
              iVar4 = FUN_001010dc(param_1,0);
              if (iVar4 < 0) {
                return iVar4;
              }
            } while (*outl != outl[1]);
          }
          uVar2 = BIO_test_flags(param_1,-1);
          if ((uVar2 & 0x100) != 0) break;
          if ((outl[4] == 0) || (iVar4 = EVP_ENCODE_CTX_num(outl[7]), iVar4 == 0))
          goto LAB_00101636;
          outl[1] = 0;
          EVP_EncodeFinal((EVP_ENCODE_CTX *)outl[7],(uchar *)(outl + 8),outl);
          iVar4 = *outl;
          iVar3 = outl[1];
        }
        if (outl[2] == 0) break;
        iVar4 = EVP_EncodeBlock((uchar *)(outl + 8),(uchar *)((int)outl + 0x5fe),outl[2]);
        iVar3 = 0;
        outl[2] = 0;
        *outl = iVar4;
        outl[1] = 0;
      }
LAB_00101636:
      lVar1 = BIO_ctrl(bp,0xb,param_3,param_4);
      return lVar1;
    case 0xc:
      break;
    case 0xd:
      if (*outl < outl[1]) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",0x1da);
      }
      iVar4 = *outl - outl[1];
      if (iVar4 != 0) {
        return iVar4;
      }
      if ((outl[4] == 0) || (iVar4 = EVP_ENCODE_CTX_num(outl[7]), iVar4 == 0)) {
        lVar1 = BIO_ctrl(bp,0xd,param_3,param_4);
        return lVar1;
      }
    }
    lVar1 = 1;
  }
  else {
    if (param_2 != 0x65) goto switchD_00101504_caseD_3;
    BIO_clear_flags(param_1,0xf);
    lVar1 = BIO_ctrl(bp,0x65,param_3,param_4);
    BIO_copy_next_retry(param_1);
  }
  return lVar1;
}
