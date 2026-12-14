// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29288 尾跳到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpPlayStatus(void*)，本件目标 0x3f430。伪代码可能省略透传参数。
// 名称：btAudioGetAvrcpPlayStatus
// 地址：0x2b900
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpPlayStatus(_BTAddr*) */

void BlueToothModule::btAudioGetAvrcpPlayStatus(_BTAddr *param_1)

{
  (*(code *)&LAB_0002928c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
