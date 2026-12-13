// 功能：功能未能确认；可见函数指针操作。
// 名称：OnECStatusMessage
// 地址：0x2eebc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnECStatusMessage(ECSDKFrameWork::ECStatusMessage) */

void ECCallBack::OnECStatusMessage(int param_1)

{
  (*(code *)&LAB_00023c78)(*(undefined4 *)(param_1 + 4));
  return;
}
