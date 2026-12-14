// 功能：实现 X509_NAME_hash_old：处理相关业务逻辑；调用 EVP_MD_CTX_new、i2d_X509_NAME、EVP_MD_CTX_set_flags、EVP_md5、EVP_DigestInit_ex，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_hash_old
// 地址：0x15aea0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_NAME_hash_old(X509_NAME *x)

{
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  int iVar1;
  ulong uVar2;
  ulong local_20 [5];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0;
  }
  i2d_X509_NAME(x,(uchar **)0x0);
  EVP_MD_CTX_set_flags(ctx,8);
  type = EVP_md5();
  iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,x->bytes->data,x->bytes->length), iVar1 == 0))
     || (iVar1 = EVP_DigestFinal_ex(ctx,(uchar *)local_20,(uint *)0x0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_20[0];
  }
  EVP_MD_CTX_free(ctx);
  return uVar2;
}
