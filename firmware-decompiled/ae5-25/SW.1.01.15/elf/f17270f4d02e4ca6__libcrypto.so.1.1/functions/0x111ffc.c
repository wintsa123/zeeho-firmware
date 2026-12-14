// 功能：实现 HMAC_Final：处理相关业务逻辑；调用 EVP_DigestFinal_ex、EVP_MD_CTX_copy_ex、EVP_DigestUpdate，根据条件分支处理，返回处理结果。
// 名称：HMAC_Final
// 地址：0x111ffc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_Final(HMAC_CTX *ctx,uchar *md,uint *len)

{
  int iVar1;
  uint uVar2;
  size_t local_5c;
  uchar auStack_58 [68];

  if (ctx->md == (EVP_MD *)0x0) {
    return 0;
  }
  iVar1 = EVP_DigestFinal_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,auStack_58,&local_5c);
  if (((iVar1 == 0) ||
      (iVar1 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,
                                  (EVP_MD_CTX *)(ctx->md_ctx).flags), iVar1 == 0)) ||
     (iVar1 = EVP_DigestUpdate((EVP_MD_CTX *)(ctx->md_ctx).digest,auStack_58,local_5c), iVar1 == 0))
  {
    uVar2 = 0;
  }
  else {
    iVar1 = EVP_DigestFinal_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,md,len);
    uVar2 = (uint)(iVar1 != 0);
  }
  return uVar2;
}
