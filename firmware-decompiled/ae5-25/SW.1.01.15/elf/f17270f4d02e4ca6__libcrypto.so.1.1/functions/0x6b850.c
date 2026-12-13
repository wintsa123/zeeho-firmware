// 功能：调用 FUN_0006b840 并返回其结果。
// 名称：ASN1_UTCTIME_check
// 地址：0x6b850
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_UTCTIME_check(ASN1_UTCTIME *a)

{
  int iVar1;

  iVar1 = FUN_0006b840(0,a);
  return iVar1;
}
