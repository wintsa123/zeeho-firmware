// 功能：实现 EVP_DigestSignFinal：转换、编码或序列化数据；调用 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex、EVP_MD_CTX_cleanup、EVP_DigestFinal_ex、EVP_PKEY_sign，根据条件分支处理，返回处理结果。
// 名称：EVP_DigestSignFinal
// 地址：0x1d618c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestSignFinal(EVP_MD_CTX *ctx,uchar *sigret,size_t *siglen)

{
  size_t tbslen;
  int iVar1;
  EVP_PKEY_CTX *pEVar2;
  size_t local_7c;
  EVP_MD_CTX EStack_78;
  uchar auStack_60 [68];

  pEVar2 = ctx->pctx;
  iVar1 = *(int *)pEVar2;
  if ((*(uint *)(iVar1 + 4) & 4) == 0) {
    if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
      if (sigret == (uchar *)0x0) {
        iVar1 = (**(code **)(iVar1 + 0x40))(pEVar2,0,siglen,ctx);
        return (uint)(0 < iVar1);
      }
      EVP_MD_CTX_init(&EStack_78);
      iVar1 = EVP_MD_CTX_copy_ex(&EStack_78,ctx);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = (**(code **)(*(int *)EStack_78.pctx + 0x40))(EStack_78.pctx,sigret,siglen,&EStack_78);
      EVP_MD_CTX_cleanup(&EStack_78);
      return iVar1;
    }
    if (sigret != (uchar *)0x0) {
      EVP_MD_CTX_init(&EStack_78);
      iVar1 = EVP_MD_CTX_copy_ex(&EStack_78,ctx);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = EVP_DigestFinal_ex(&EStack_78,auStack_60,&local_7c);
      EVP_MD_CTX_cleanup(&EStack_78);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = EVP_PKEY_sign(ctx->pctx,sigret,siglen,auStack_60,local_7c);
      return (uint)(0 < iVar1);
    }
    tbslen = EVP_MD_size(ctx->digest);
    if (-1 < (int)tbslen) {
      iVar1 = EVP_PKEY_sign(pEVar2,(uchar *)0x0,siglen,(uchar *)0x0,tbslen);
      return (uint)(0 < iVar1);
    }
  }
  else {
    if (sigret == (uchar *)0x0) {
      iVar1 = (**(code **)(iVar1 + 0x40))(pEVar2,0,siglen,ctx);
      return iVar1;
    }
    pEVar2 = EVP_PKEY_CTX_dup(pEVar2);
    if (pEVar2 != (EVP_PKEY_CTX *)0x0) {
      iVar1 = (**(code **)(*(int *)pEVar2 + 0x40))(pEVar2,sigret,siglen,ctx);
      EVP_PKEY_CTX_free(pEVar2);
      return iVar1;
    }
  }
  return 0;
}
