// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtMapcMessagePut
// 地址：0x153774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015379c) */

void CsrBtMapcMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,300,param_2);
  return;
}
