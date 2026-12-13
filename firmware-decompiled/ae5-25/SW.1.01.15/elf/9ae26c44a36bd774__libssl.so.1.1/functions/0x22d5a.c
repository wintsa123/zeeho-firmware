// 功能：功能未能确认；可见对 SSL_get_options、SSL_get_wbio 的调用。
// 名称：FUN_00022d5a
// 地址：0x22d5a
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022d5a(SSL *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  BIO *bp;
  ENGINE *pEVar3;
  EVP_CIPHER_CTX *pEVar4;

  uVar1 = SSL_get_options();
  if ((uVar1 & 0x1000) == 0) {
    bp = SSL_get_wbio(param_1);
    pEVar3 = (ENGINE *)BIO_ctrl(bp,0x2f,0,(void *)0x0);
    pEVar4 = param_1->enc_read_ctx;
    uVar1 = pEVar4[2].block_mask;
    if (pEVar3 < pEVar4[2].engine) {
      pEVar4[2].engine = pEVar3;
    }
  }
  else {
    uVar1 = param_1->enc_read_ctx[2].block_mask;
  }
  if (uVar1 < 0xd) {
    uVar2 = 0;
  }
  else {
    FUN_00042048(param_1,0xffffffff,0x13e,0x138,"ssl/d1_lib.c",0x17d);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
