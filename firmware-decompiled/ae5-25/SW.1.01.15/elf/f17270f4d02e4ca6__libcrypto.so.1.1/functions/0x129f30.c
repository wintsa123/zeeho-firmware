// 功能：功能未能确认；可见对 X509at_add1_attr_by_NID 的调用。
// 名称：PKCS12_add_localkeyid
// 地址：0x129f30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_add_localkeyid(PKCS12_SAFEBAG *bag,uchar *name,int namelen)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr_by_NID(&bag->attrib,0x9d,4,name,namelen);
  return (uint)(psVar1 != (stack_st_X509_ATTRIBUTE *)0x0);
}
