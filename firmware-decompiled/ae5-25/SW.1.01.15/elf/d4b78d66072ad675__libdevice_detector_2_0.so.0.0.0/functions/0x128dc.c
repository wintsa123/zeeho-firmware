// 功能：析构 UsbDevice 对象。
// 名称：~UsbDevice
// 地址：0x128dc
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetector::UsbDevice::~UsbDevice() */

UsbDevice * __thiscall splus_detector::DeviceDetector::UsbDevice::~UsbDevice(UsbDevice *this)

{
  std::
  _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
              *)(this + 0x4c),*(_Rb_tree_node **)(this + 0x54));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
