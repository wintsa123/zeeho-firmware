// 功能：调用 asn1_generalizedtime_to_tm 并返回其结果。
// 名称：ASN1_GENERALIZEDTIME_check
// 地址：0x20d8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_GENERALIZEDTIME_check(ASN1_GENERALIZEDTIME *a)

{
  int iVar1;

  iVar1 = asn1_generalizedtime_to_tm(0,a);
  return iVar1;
}
