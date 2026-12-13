// 功能：功能未能确认；可见对 X509V3_add_value 的调用。
// 名称：X509V3_add_value_bool_nf
// 地址：0x170668
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_add_value_bool_nf(char *name,int asn1_bool,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  if (asn1_bool == 0) {
    return 1;
  }
  iVar1 = X509V3_add_value(name,"TRUE",extlist);
  return iVar1;
}
