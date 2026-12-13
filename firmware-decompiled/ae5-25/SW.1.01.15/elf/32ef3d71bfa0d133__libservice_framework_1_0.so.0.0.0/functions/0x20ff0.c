// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x20ff0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::sp<accessory::BnServiceShell>::~sp(sp<accessory::BnServiceShell> *this)

{
  ~sp(this);
  return;
}
