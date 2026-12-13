// 功能：功能未能确认；可见对 ASN1_GENERALIZEDTIME_check、ASN1_UTCTIME_check 的调用。
// 名称：ASN1_TIME_check
// 地址：0x6b2f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TIME_check(ASN1_TIME *t)

{
  int iVar1;

  if (t->type == 0x18) {
    iVar1 = ASN1_GENERALIZEDTIME_check(t);
    return iVar1;
  }
  if (t->type == 0x17) {
    iVar1 = ASN1_UTCTIME_check(t);
    return iVar1;
  }
  return 0;
}
