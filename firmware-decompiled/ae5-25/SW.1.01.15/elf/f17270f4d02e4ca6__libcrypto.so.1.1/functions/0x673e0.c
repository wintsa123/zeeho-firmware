// 功能：调用 ASN1_INTEGER_set_int64 并返回其结果。
// 名称：ASN1_INTEGER_set
// 地址：0x673e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_INTEGER_set(ASN1_INTEGER *a,long v)

{
  int iVar1;

  iVar1 = ASN1_INTEGER_set_int64(a,v,v,v >> 0x1f);
  return iVar1;
}
