// 功能：析构 DeviceDetector 对象。
// 名称：~DeviceDetector
// 地址：0x13c02
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::DeviceDetector::~DeviceDetector() */

DeviceDetector * __thiscall accessory::DeviceDetector::~DeviceDetector(DeviceDetector *this)

{
  ~DeviceDetector(this);
  operator_delete(this,100);
  return this;
}
