// 功能：功能未能确认；可见对 CsrBtPacCmSdsRegisterReqHandler 的调用。
// 名称：CsrBtPacCmSdsRegistertCfmHandler
// 地址：0x1527a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001527d8) */

void CsrBtPacCmSdsRegistertCfmHandler(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0xc0000) {
    return;
  }
  CsrBtPacCmSdsRegisterReqHandler();
  return;
}
