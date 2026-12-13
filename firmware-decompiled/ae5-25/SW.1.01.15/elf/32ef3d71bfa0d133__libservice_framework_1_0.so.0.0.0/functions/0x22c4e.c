// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22c4e
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<accessory::IServiceShell>::~BnInterface() */

void __thiscall
android::BnInterface<accessory::IServiceShell>::~BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  ~BnInterface(this + -4);
  return;
}
