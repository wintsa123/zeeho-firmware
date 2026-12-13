// 功能：通过过程链接表转发对 android::wp::~wp 的调用。
// 名称：~wp
// 地址：0x20ec0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::wp<accessory::ServiceClient>::~wp(wp<accessory::ServiceClient> *this)

{
  ~wp(this);
  return;
}
