// 功能：实现 EVP_EncryptFinal_ex：转换、编码或序列化数据；调用 ERR_put_error、OpenSSLDie、memset，使用字符串 "evp_enc.c"，并访问全局量 LAB_001d27e6，根据条件分支处理。
// 名称：EVP_EncryptFinal_ex
// 地址：0x1d2750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;
  uint uVar2;
  EVP_CIPHER *pEVar3;
  uint inl;

  if (ctx->encrypt == 0) {
    ERR_put_error(6,0x7f,0x94,"evp_enc.c",0x19a);
    return 0;
  }
  pEVar3 = ctx->cipher;
  if ((int)(pEVar3->flags << 0xb) < 0) {
    iVar1 = (*pEVar3->do_cipher)(ctx,out,(uchar *)0x0,0);
    if (iVar1 < 0) {
      return 0;
    }
    *outl = iVar1;
    return 1;
  }
  inl = pEVar3->block_size;
  if (inl < 0x21) {
    if (inl == 1) goto LAB_001d27e6;
  }
  else {
    OpenSSLDie("evp_enc.c",0x1a8,"b <= sizeof(ctx->buf)");
  }
  uVar2 = ctx->buf_len;
  if (-1 < (int)(ctx->flags << 0x17)) {
    if (uVar2 < inl) {
      memset(ctx->buf + uVar2,inl - uVar2 & 0xff,inl - uVar2);
    }
    iVar1 = (*ctx->cipher->do_cipher)(ctx,out,ctx->buf,inl);
    if (iVar1 == 0) {
      return 0;
    }
    *outl = inl;
    return iVar1;
  }
  if (uVar2 != 0) {
    ERR_put_error(6,0x7f,0x8a,"evp_enc.c",0x1b1);
    return 0;
  }
LAB_001d27e6:
  *outl = 0;
  return 1;
}
