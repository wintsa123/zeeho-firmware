// 功能：通过过程链接表转发对 device::IDeviceManager::~IDeviceManager 的调用。
// 名称：~IDeviceManager
// 地址：0x1cd9c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall device::IDeviceManager::~IDeviceManager(IDeviceManager *this)

{
  ~IDeviceManager(this);
  return;
}
