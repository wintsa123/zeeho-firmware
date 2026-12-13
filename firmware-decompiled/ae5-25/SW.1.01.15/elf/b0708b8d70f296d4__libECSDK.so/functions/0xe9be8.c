// 功能：通过过程链接表转发对 X509V3_get_value_bool 的调用。
// 名称：X509V3_get_value_bool
// 地址：0xe9be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_get_value_bool(CONF_VALUE *value,int *asn1_bool)

{
  int iVar1;

  iVar1 = X509V3_get_value_bool(value,asn1_bool);
  return iVar1;
}
