// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x220e6
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<accessory::INotifierShell>::~BnInterface() */

void __thiscall
android::BnInterface<accessory::INotifierShell>::~BnInterface
          (BnInterface<accessory::INotifierShell> *this)

{
  ~BnInterface(this + -4);
  return;
}
