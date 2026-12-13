// 功能：析构 UsbInterface 对象。
// 名称：~UsbInterface
// 地址：0x1276e
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetector::UsbInterface::~UsbInterface() */

UsbInterface * __thiscall
splus_detector::DeviceDetector::UsbInterface::~UsbInterface(UsbInterface *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
