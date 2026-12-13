// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x22b28
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::IServiceShell>::BnInterface() */

BnInterface<accessory::IServiceShell> * __thiscall
android::BnInterface<accessory::IServiceShell>::BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  accessory::IServiceShell::IServiceShell((IServiceShell *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x38ef4;
  *(undefined4 *)(this + 0x10) = 0x38f74;
  *(undefined4 *)(this + 4) = 0x38f14;
  return this;
}
