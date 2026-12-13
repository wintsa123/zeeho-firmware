// 功能：功能未能确认；可见对 X509at_add1_attr 的调用。
// 名称：CMS_unsigned_add1_attr
// 地址：0x9b4d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_unsigned_add1_attr(CMS_SignerInfo *si,X509_ATTRIBUTE *attr)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr((stack_st_X509_ATTRIBUTE **)(si + 0x18),attr);
  return (uint)(psVar1 != (stack_st_X509_ATTRIBUTE *)0x0);
}
