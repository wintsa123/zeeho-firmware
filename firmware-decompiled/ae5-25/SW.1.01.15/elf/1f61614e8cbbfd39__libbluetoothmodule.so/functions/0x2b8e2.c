// 功能：功能未能确认；可见函数指针操作。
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
