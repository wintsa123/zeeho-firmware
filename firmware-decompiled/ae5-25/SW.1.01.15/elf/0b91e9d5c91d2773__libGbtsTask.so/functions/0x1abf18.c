// 功能：功能未能确认；可见对 CsrBtCmL2caRestoreRxQueue 的调用。
// 名称：CsrBtCmL2caDataStart
// 地址：0x1abf18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001abf3e) */

void CsrBtCmL2caDataStart(undefined4 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0x24) = 1;
  CsrBtCmL2caRestoreRxQueue();
  return;
}
