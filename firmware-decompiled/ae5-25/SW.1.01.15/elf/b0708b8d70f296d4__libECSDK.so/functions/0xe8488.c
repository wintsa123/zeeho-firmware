// 功能：通过过程链接表转发对 X509V3_add_value_bool 的调用。
// 名称：X509V3_add_value_bool
// 地址：0xe8488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_bool(char *name,int asn1_bool,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  iVar1 = X509V3_add_value_bool(name,asn1_bool,extlist);
  return iVar1;
}
