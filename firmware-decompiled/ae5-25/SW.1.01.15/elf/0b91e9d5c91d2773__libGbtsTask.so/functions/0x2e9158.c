// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtHoghMsgPut
// 地址：0x2e9158
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */

void CsrBtHoghMsgPut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x139,param_2);
  return;
}
