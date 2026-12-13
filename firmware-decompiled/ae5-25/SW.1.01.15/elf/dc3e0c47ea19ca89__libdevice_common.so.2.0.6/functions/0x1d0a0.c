// 功能：通过过程链接表转发对 device::Device::~Device 的调用。
// 名称：~Device
// 地址：0x1d0a0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall device::Device::~Device(Device *this)

{
  ~Device(this);
  return;
}
