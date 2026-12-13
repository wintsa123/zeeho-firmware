// 功能：析构 DeviceDetector 对象。
// 名称：~DeviceDetector
// 地址：0x13c16
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::DeviceDetector::~DeviceDetector() */

void __thiscall accessory::DeviceDetector::~DeviceDetector(DeviceDetector *this)

{
  ~DeviceDetector(this + *(int *)(*(int *)this + -0xc));
  return;
}
