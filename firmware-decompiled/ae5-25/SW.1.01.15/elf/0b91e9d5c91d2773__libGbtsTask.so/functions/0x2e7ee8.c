// 功能：将调用转交给 CsrCmnListSearchOffsetUint16。
// 名称：CsrBtHoghFindReportInfoByHandle
// 地址：0x2e7ee8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e7f10) */

void CsrBtHoghFindReportInfoByHandle(int param_1,undefined4 param_2)

{
  CsrCmnListSearchOffsetUint16(param_1 + 0x24,8,param_2);
  return;
}
