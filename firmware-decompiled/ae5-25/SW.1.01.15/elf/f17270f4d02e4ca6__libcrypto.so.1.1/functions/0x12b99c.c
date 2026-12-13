// 功能：功能未能确认；可见对 PKCS8_pkey_get0_attrs、PKCS12_get_attr_gen 的调用。
// 名称：PKCS8_get_attr
// 地址：0x12b99c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS8_get_attr(undefined4 param_1,int param_2)

{
  stack_st_X509_ATTRIBUTE *attrs;

  attrs = (stack_st_X509_ATTRIBUTE *)PKCS8_pkey_get0_attrs();
  PKCS12_get_attr_gen(attrs,param_2);
  return;
}
