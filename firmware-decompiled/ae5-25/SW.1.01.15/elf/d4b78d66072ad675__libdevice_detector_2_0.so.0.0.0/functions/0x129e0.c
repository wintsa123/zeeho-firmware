// 功能：DeviceDetectorImpl：注册 Notifier。
// 名称：registerNotifier
// 地址：0x129e0
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::registerNotifier(splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>)
    */

void __thiscall
splus_detector::DeviceDetectorImpl::registerNotifier(undefined4 param_1,undefined4 *param_2)

{
  pair_conflict apStack_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_2[1];
  local_18 = *param_2;
  local_14 = local_1c;
  FUN_00012730();
  std::
  _Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
  ::
  _M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>
            (apStack_24);
  splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef();
  return;
}
