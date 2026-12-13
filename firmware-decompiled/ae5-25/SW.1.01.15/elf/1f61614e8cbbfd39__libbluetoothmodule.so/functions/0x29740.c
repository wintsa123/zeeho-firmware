// 功能：通过过程链接表转发对 BlueToothModule::btSetScanModeDiscoverable 的调用。
// 名称：btSetScanModeDiscoverable
// 地址：0x29740
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btSetScanModeDiscoverable(void)

{
  btSetScanModeDiscoverable();
  return;
}
