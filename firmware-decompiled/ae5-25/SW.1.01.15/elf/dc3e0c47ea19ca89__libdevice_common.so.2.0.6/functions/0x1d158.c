// 功能：通过过程链接表转发对 android::BpInterface::~BpInterface 的调用。
// 名称：~BpInterface
// 地址：0x1d158
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<device::IDeviceManager>::~BpInterface
          (BpInterface<device::IDeviceManager> *this)

{
  ~BpInterface(this);
  return;
}
