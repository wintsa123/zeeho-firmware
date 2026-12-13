// 功能：析构 key_value_pair_t 对象。
// 名称：~key_value_pair_t
// 地址：0x16d5a
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > >::~key_value_pair_t() */

key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
* __thiscall
android::
key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
::~key_value_pair_t(key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                    *this)

{
  Vector<android::sp<service_utils::NetworkDetectorNotifier>>::~Vector
            ((Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)(this + 0x18));
  std::__cxx11::string::_M_dispose();
  return this;
}
