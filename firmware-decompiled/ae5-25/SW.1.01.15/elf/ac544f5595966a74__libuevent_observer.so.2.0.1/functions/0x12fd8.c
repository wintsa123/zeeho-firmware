// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x12fd8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<service_utils::UeventObserverNotifier>::~sp
          (sp<service_utils::UeventObserverNotifier> *this)

{
  ~sp(this);
  return;
}
