// 功能：功能未能确认；可见对 EVP_DigestFinal_ex、EVP_MD_CTX_new 的调用。
// 名称：EVP_DigestVerifyFinal
// 地址：0x10d530
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestVerifyFinal(EVP_MD_CTX *ctx,uchar *sig,size_t siglen)

{
  bool bVar1;
  int iVar2;
  EVP_MD_CTX *out;
  code *pcVar3;
  uint local_64;
  uchar auStack_60 [68];

  local_64 = 0;
  pcVar3 = *(code **)(*(int *)ctx->pctx + 0x48);
  if (pcVar3 == (code *)0x0) {
    if ((ctx->flags & 0x200) != 0) {
      iVar2 = EVP_DigestFinal_ex(ctx,auStack_60,&local_64);
      bVar1 = false;
      goto LAB_0010d59a;
    }
    bVar1 = false;
  }
  else {
    if ((int)(ctx->flags << 0x16) < 0) {
      iVar2 = (*pcVar3)(ctx->pctx,sig,siglen,ctx);
      return iVar2;
    }
    bVar1 = true;
  }
  out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (out == (EVP_MD_CTX *)0x0) {
    return -1;
  }
  iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
  if (iVar2 == 0) {
    EVP_MD_CTX_free(out);
    return -1;
  }
  if (bVar1) {
    iVar2 = (**(code **)(*(int *)out->pctx + 0x48))(out->pctx,sig,siglen,out);
  }
  else {
    iVar2 = EVP_DigestFinal_ex(out,auStack_60,&local_64);
  }
  EVP_MD_CTX_free(out);
LAB_0010d59a:
  if (iVar2 == 0) {
    bVar1 = true;
  }
  if (bVar1) {
    return iVar2;
  }
  iVar2 = EVP_PKEY_verify(ctx->pctx,sig,siglen,auStack_60,local_64);
  return iVar2;
}
