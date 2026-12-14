// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 putRef、operator_delete，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x12a4c
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<splus_detector::DeviceDetector::Notifier*,
   std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> >,
   std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >,
   std::less<splus_detector::DeviceDetector::Notifier*>,
   std::allocator<std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >*) */

void __thiscall
std::
_Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
::_M_erase(_Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef();
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
