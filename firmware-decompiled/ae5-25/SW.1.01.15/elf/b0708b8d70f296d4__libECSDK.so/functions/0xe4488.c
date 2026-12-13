// 功能：通过过程链接表转发对 X509V3_get_value_int 的调用。
// 名称：X509V3_get_value_int
// 地址：0xe4488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_get_value_int(CONF_VALUE *value,ASN1_INTEGER **aint)

{
  int iVar1;

  iVar1 = X509V3_get_value_int(value,aint);
  return iVar1;
}
