// 功能：功能未能确认；可见对 Go2Idle 的调用。
// 名称：CsrBtBslBusyStateCmBnepCancelConnectAcceptCfmHandler
// 地址：0x1b95f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b9618) */

void CsrBtBslBusyStateCmBnepCancelConnectAcceptCfmHandler(int param_1)

{
  *(undefined1 *)(param_1 + 0xf4) = 0;
  Go2Idle();
  return;
}
