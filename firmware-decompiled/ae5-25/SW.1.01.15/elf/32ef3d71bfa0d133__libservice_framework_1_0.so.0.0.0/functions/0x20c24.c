// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x20c24
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ServiceDiscovererBase>::~sp(sp<accessory::ServiceDiscovererBase> *this)

{
  ~sp(this);
  return;
}
