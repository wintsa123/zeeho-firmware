// 功能：功能未能确认；可见对 X509V3_add_value 的调用。
// 名称：X509V3_add_value_bool
// 地址：0x1e9f60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_bool(char *name,int asn1_bool,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  if (asn1_bool == 0) {
    iVar1 = X509V3_add_value(name,"FALSE",extlist);
    return iVar1;
  }
  iVar1 = X509V3_add_value(name,"TRUE",extlist);
  return iVar1;
}
