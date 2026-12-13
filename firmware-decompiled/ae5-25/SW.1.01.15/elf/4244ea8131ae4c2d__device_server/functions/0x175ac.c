// 功能：通过过程链接表转发对 device::Device::Device 的调用。
// 名称：Device
// 地址：0x175ac
// 组件：device_server
// 反编译器：Ghidra 12.2

void __thiscall device::Device::Device(Device *this)

{
  Device(this);
  return;
}
