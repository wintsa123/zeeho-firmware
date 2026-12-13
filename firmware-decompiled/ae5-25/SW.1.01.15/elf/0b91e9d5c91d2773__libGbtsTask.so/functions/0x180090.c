// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtSppMessagePut
// 地址：0x180090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001800b8) */

void CsrBtSppMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x10b,param_2);
  return;
}
