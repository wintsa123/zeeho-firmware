// 功能：通过过程链接表转发对 BlueToothModule::btAudioPlayControl 的调用。
// 名称：btAudioPlayControl
// 地址：0x2a4cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioPlayControl(void)

{
  btAudioPlayControl();
  return;
}
