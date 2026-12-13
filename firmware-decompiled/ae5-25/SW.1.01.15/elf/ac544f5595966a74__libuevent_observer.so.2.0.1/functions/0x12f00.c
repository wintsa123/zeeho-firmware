// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x12f00
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<service_utils::EventLooper>::operator=
          (sp<service_utils::EventLooper> *this,EventLooper *param_1)

{
  operator=(this,param_1);
  return;
}
