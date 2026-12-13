// 功能：功能未能确认；可见对 CsrBtAvrcpUtilGo2Idle 的调用。
// 名称：CsrBtAvrcpCmL2caRegisterCfmHandler
// 地址：0x16b5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016b60c) */

void CsrBtAvrcpCmL2caRegisterCfmHandler(int param_1)

{
  if (*(short *)(*(int *)(param_1 + 0xc) + 2) == 0x1b) {
    CsrBtAvrcpUtilGo2Idle();
    return;
  }
  return;
}
