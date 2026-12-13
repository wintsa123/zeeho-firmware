// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22c0c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022baa) */
/* WARNING: Removing unreachable block (ram,0x00022b9a) */
/* WARNING: Removing unreachable block (ram,0x00022ba0) */
/* WARNING: Removing unreachable block (ram,0x00022bb4) */
/* android::BnInterface<accessory::IServiceShell>::~BnInterface() */

BnInterface<accessory::IServiceShell> * __thiscall
android::BnInterface<accessory::IServiceShell>::~BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  *(undefined4 *)this = 0x38ef4;
  *(undefined4 *)(this + 0x10) = 0x38f74;
  *(undefined4 *)(this + 4) = 0x38f14;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  accessory::IServiceShell::~IServiceShell((IServiceShell *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
