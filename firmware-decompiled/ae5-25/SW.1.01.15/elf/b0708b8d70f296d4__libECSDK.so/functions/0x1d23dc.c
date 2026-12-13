// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_CTX_set_flags 的调用。
// 名称：EVP_Digest
// 地址：0x1d23dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_Digest(void *data,size_t count,uchar *md,uint *size,EVP_MD *type,ENGINE *impl)

{
  int iVar1;
  EVP_MD_CTX EStack_30;

  EVP_MD_CTX_init(&EStack_30);
  EVP_MD_CTX_set_flags(&EStack_30,1);
  iVar1 = EVP_DigestInit_ex(&EStack_30,type,impl);
  if ((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(&EStack_30,data,count), iVar1 == 0)) {
    EVP_MD_CTX_cleanup(&EStack_30);
    return 0;
  }
  iVar1 = EVP_DigestFinal_ex(&EStack_30,md,size);
  EVP_MD_CTX_cleanup(&EStack_30);
  return (uint)(iVar1 != 0);
}
