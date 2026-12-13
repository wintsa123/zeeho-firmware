// 功能：构造 key_value_pair_t 对象。
// 名称：key_value_pair_t
// 地址：0x17268
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >
   >::key_value_pair_t(std::__cxx11::string const&) */

key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
* __thiscall
android::
key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
::key_value_pair_t(key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                   *this,string *param_1)

{
  std::__cxx11::string::string((string *)this,param_1);
  Vector<android::sp<service_utils::NetworkDetectorNotifier>>::Vector
            ((Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)(this + 0x18));
  return this;
}
