// 功能：功能未能确认；可见对 CsrBccmdRestoreMessageHandler 的调用。
// 名称：CsrTmBlueCoreActivateTransportCfmHandler
// 地址：0x296bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreActivateTransportCfmHandler(int param_1)

{
  if (*(short *)(*(int *)(param_1 + 0xc) + 2) == 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    CsrBccmdRestoreMessageHandler();
  }
  return;
}
