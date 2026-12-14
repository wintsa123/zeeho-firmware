// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a7f0 尾跳到 BlueToothModuleImpl::BTAudioIMPL_PlayControl(void*, BtModuleAduioControlCommand)，本件目标 0x3f174。伪代码可能省略透传参数。
// 名称：btAudioPlayControl
// 地址：0x2b8e2
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioPlayControl(_BTAddr*, BtModuleAduioControlCommand) */

void BlueToothModule::btAudioPlayControl(int param_1)

{
  (*(code *)&LAB_0002a7f4)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
