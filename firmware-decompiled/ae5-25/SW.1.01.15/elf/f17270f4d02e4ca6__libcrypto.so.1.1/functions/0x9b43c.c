// 功能：调用 X509at_get_attr 并返回其结果。
// 名称：CMS_signed_get_attr
// 地址：0x9b43c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * CMS_signed_get_attr(CMS_SignerInfo *si,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509at_get_attr(*(stack_st_X509_ATTRIBUTE **)(si + 0xc),loc);
  return pXVar1;
}
