// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbInterface>>
// 地址：0x12488
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
     ::_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbInterface>>
               (pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbInterface>>(param_1);
  return;
}
