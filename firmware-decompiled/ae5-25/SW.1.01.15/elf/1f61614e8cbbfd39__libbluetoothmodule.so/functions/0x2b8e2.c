// 功能：功能未能确认；蓝牙模块接口 btAudioPlayControl 通过 LAB_0002a7f4 间接转交，实际处理方法待核。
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
