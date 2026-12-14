// 功能：实现 EVP_DecryptUpdate：设置、写入或发送数据；调用 ERR_put_error、FUN_001d245c、OpenSSLDie、memcpy，使用字符串 "evp_enc.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_DecryptUpdate
// 地址：0x1d2830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  uint uVar2;
  EVP_CIPHER *pEVar3;
  uint __n;
  uchar *puVar4;
  uint uVar5;
  bool bVar6;

  if (ctx->encrypt != 0) {
    ERR_put_error(6,0xb5,0x94,"evp_enc.c",0x1cb);
    return 0;
  }
  pEVar3 = ctx->cipher;
  if ((int)(pEVar3->flags << 0xb) < 0) {
    iVar1 = (*pEVar3->do_cipher)(ctx,out,in,inl);
    if (iVar1 < 0) {
      *outl = 0;
      uVar2 = 0;
    }
    else {
      *outl = iVar1;
      uVar2 = 1;
    }
  }
  else if (inl < 1) {
    *outl = 0;
    uVar2 = (uint)(inl == 0);
  }
  else {
    if ((int)(ctx->flags << 0x17) < 0) {
      iVar1 = FUN_001d245c();
      return iVar1;
    }
    __n = pEVar3->block_size;
    if (0x20 < __n) {
      OpenSSLDie("evp_enc.c",0x1e2,"b <= sizeof(ctx->final)");
    }
    bVar6 = ctx->final_used != 0;
    puVar4 = out;
    if (bVar6) {
      puVar4 = out + __n;
      memcpy(out,ctx->final,__n);
    }
    uVar5 = (uint)bVar6;
    iVar1 = FUN_001d245c(ctx,puVar4,outl,in,inl);
    uVar2 = 0;
    if (iVar1 != 0) {
      if ((__n < 2) || (ctx->buf_len != 0)) {
        ctx->final_used = 0;
      }
      else {
        *outl = *outl - __n;
        ctx->final_used = 1;
        memcpy(ctx->final,puVar4 + *outl,__n);
      }
      uVar2 = 1;
      if (uVar5 != 0) {
        *outl = *outl + __n;
        uVar2 = uVar5;
      }
    }
  }
  return uVar2;
}
