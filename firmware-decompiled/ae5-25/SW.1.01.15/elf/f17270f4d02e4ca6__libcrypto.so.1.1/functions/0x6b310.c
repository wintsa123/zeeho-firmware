// 功能：功能未能确认；可见对 ASN1_UTCTIME_set_string、ASN1_GENERALIZEDTIME_set_string 的调用。
// 名称：ASN1_TIME_set_string
// 地址：0x6b310
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TIME_set_string(ASN1_TIME *s,char *str)

{
  int iVar1;

  iVar1 = ASN1_UTCTIME_set_string(s,str);
  if (iVar1 == 0) {
    iVar1 = ASN1_GENERALIZEDTIME_set_string(s,str);
    return iVar1;
  }
  return 1;
}
