// 功能：实现 indexOfKey：处理相关业务逻辑；调用 key_value_pair_t、android::SortedVectorImpl::indexOf。
// 名称：indexOfKey
// 地址：0x17288
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::KeyedVector<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >
   >::indexOfKey(std::__cxx11::string const&) const */

undefined4 __thiscall
android::
KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
::indexOfKey(KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
             *this,string *param_1)

{
  undefined4 uVar1;
  key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
  akStack_3c [48];

  key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
  ::key_value_pair_t(akStack_3c,param_1);
  uVar1 = android::SortedVectorImpl::indexOf(this);
  key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
  ::~key_value_pair_t(akStack_3c);
  return uVar1;
}
