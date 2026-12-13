// 功能：将调用转交给 CsrTmBlueCoreTransportRestart。
// 名称：FUN_00297214
// 地址：0x297214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297214(int param_1)

{
  CsrTmBlueCoreTransportRestart(*(undefined4 *)(param_1 + 0x20));
  return;
}
