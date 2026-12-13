// 功能：通过过程链接表转发对 BlueToothModule::btCancelDiscovery 的调用。
// 名称：btCancelDiscovery
// 地址：0x29d00
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btCancelDiscovery(BlueToothModule *this)

{
  btCancelDiscovery(this);
  return;
}
