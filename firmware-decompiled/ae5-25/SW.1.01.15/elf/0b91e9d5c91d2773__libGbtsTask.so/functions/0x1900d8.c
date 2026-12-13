// 功能：将调用转交给 CsrBtUuidCompare。
// 名称：CsrBtSdGattDbCompareDescUuid
// 地址：0x1900d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001900fc) */

void CsrBtSdGattDbCompareDescUuid(int param_1)

{
  CsrBtUuidCompare(param_1 + 8);
  return;
}
