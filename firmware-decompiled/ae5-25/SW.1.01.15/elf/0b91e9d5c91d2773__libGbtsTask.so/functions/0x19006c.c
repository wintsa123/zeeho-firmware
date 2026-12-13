// 功能：将调用转交给 CsrBtUuidCompare。
// 名称：CsrBtSdGattDbCompareCharacUuid
// 地址：0x19006c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00190090) */

void CsrBtSdGattDbCompareCharacUuid(int param_1)

{
  CsrBtUuidCompare(param_1 + 8);
  return;
}
