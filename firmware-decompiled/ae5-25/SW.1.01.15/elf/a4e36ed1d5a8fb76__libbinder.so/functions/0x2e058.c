// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2e058
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<android::IServiceManager>::~BpInterface() */

void __thiscall
android::BpInterface<android::IServiceManager>::~BpInterface
          (BpInterface<android::IServiceManager> *this)

{
  ~BpInterface(this + -4);
  return;
}
