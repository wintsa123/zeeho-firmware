// 功能：通过过程链接表转发对 BlueToothModule::btSetScanModeConnectable 的调用。
// 名称：btSetScanModeConnectable
// 地址：0x295cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btSetScanModeConnectable(void)

{
  btSetScanModeConnectable();
  return;
}
