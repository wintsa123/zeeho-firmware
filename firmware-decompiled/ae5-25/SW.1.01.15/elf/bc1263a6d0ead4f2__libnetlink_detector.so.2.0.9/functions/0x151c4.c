// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x151c4
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<service_utils::NetworkDetectorListener>::~sp
          (sp<service_utils::NetworkDetectorListener> *this)

{
  ~sp(this);
  return;
}
