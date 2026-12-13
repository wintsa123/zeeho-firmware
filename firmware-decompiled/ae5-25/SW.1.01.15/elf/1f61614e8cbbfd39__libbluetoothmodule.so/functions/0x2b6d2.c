// 功能：将调用转交给 BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable，不传入参数。
// 名称：btSetScanModeDiscoverable
// 地址：0x2b6d2
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetScanModeDiscoverable() */

void BlueToothModule::btSetScanModeDiscoverable(void)

{
  BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable();
  return;
}
