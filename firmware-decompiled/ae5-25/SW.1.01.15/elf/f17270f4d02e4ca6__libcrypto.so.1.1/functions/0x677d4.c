// 功能：调用 ASN1_ENUMERATED_set_int64 并返回其结果。
// 名称：ASN1_ENUMERATED_set
// 地址：0x677d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_ENUMERATED_set(ASN1_ENUMERATED *a,long v)

{
  int iVar1;

  iVar1 = ASN1_ENUMERATED_set_int64(a,v,v,v >> 0x1f);
  return iVar1;
}
