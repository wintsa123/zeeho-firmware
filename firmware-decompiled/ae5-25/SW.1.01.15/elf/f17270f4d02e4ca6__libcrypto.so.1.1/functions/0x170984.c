// 功能：功能未能确认；可见对 s2i_ASN1_INTEGER、ERR_add_error_data 的调用。
// 名称：X509V3_get_value_int
// 地址：0x170984
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_get_value_int(CONF_VALUE *value,ASN1_INTEGER **aint)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,value->value);
  if (pAVar1 == (ASN1_INTEGER *)0x0) {
    ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
  }
  else {
    *aint = pAVar1;
  }
  return (uint)(pAVar1 != (ASN1_INTEGER *)0x0);
}
