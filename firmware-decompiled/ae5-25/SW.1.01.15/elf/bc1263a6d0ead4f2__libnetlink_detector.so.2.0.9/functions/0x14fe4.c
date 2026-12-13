// 功能：通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。
// 名称：indexOfKey
// 地址：0x14fe4
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void __thiscall
android::
KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
::indexOfKey(KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
             *this,string *param_1)

{
  indexOfKey(this,param_1);
  return;
}
