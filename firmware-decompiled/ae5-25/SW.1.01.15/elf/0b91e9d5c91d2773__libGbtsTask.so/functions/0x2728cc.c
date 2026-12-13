// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_SignalNcpInd
// 地址：0x2728cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002728f2) */

void CID_SignalNcpInd(undefined4 param_1)

{
  CID_FsmRun(param_1,0x1b,0);
  return;
}
