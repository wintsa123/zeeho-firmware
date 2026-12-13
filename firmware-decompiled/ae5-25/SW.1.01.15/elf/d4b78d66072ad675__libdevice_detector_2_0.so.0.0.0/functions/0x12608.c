// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>
// 地址：0x12608
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
     ::
     _M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>
               (pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>
            (param_1);
  return;
}
