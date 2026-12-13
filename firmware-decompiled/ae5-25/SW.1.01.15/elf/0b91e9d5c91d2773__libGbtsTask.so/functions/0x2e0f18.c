// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtGattMessagePut
// 地址：0x2e0f18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e0f40) */

void CsrBtGattMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x131,param_2);
  return;
}
