// 功能：实现 X509_NAME_hash_old：处理相关业务逻辑；调用 i2d_X509_NAME、EVP_MD_CTX_init、EVP_MD_CTX_set_flags、EVP_md5、EVP_DigestInit_ex，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_hash_old
// 地址：0x1e38a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong X509_NAME_hash_old(X509_NAME *x)

{
  EVP_MD *type;
  int iVar1;
  ulong uVar2;
  ulong local_38 [4];
  EVP_MD_CTX EStack_28;

  i2d_X509_NAME(x,(uchar **)0x0);
  EVP_MD_CTX_init(&EStack_28);
  EVP_MD_CTX_set_flags(&EStack_28,8);
  type = EVP_md5();
  iVar1 = EVP_DigestInit_ex(&EStack_28,type,(ENGINE *)0x0);
  if (((iVar1 == 0) ||
      (iVar1 = EVP_DigestUpdate(&EStack_28,x->bytes->data,x->bytes->length), iVar1 == 0)) ||
     (iVar1 = EVP_DigestFinal_ex(&EStack_28,(uchar *)local_38,(uint *)0x0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_38[0];
  }
  EVP_MD_CTX_cleanup(&EStack_28);
  return uVar2;
}
