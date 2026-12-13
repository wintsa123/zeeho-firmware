// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtHiddMessagePut
// 地址：0x14b050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014b078) */

void CsrBtHiddMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x120,param_2);
  return;
}
