// 功能：功能未能确认；可见对 i2s_ASN1_INTEGER、X509V3_add_value 的调用。
// 名称：X509V3_add_value_int
// 地址：0x1ea0f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_int(char *name,ASN1_INTEGER *aint,stack_st_CONF_VALUE **extlist)

{
  char *value;
  int iVar1;

  iVar1 = 1;
  if (aint != (ASN1_INTEGER *)0x0) {
    value = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,aint);
    if (value == (char *)0x0) {
      return 0;
    }
    iVar1 = X509V3_add_value(name,value,extlist);
    CRYPTO_free(value);
  }
  return iVar1;
}
