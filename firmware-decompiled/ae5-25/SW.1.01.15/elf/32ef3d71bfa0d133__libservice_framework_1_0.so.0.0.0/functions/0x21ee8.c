// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x21ee8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<accessory::INotifierShell>::~BpInterface() */

void __thiscall
android::BpInterface<accessory::INotifierShell>::~BpInterface
          (BpInterface<accessory::INotifierShell> *this)

{
  ~BpInterface(this + -8);
  return;
}
