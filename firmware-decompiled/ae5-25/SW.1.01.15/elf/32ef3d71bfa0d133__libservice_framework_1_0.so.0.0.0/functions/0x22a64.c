// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x22a64
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000229fa) */
/* WARNING: Removing unreachable block (ram,0x000229ea) */
/* WARNING: Removing unreachable block (ram,0x000229f0) */
/* WARNING: Removing unreachable block (ram,0x00022a04) */
/* android::BpInterface<accessory::IServiceShell>::~BpInterface() */

BpInterface<accessory::IServiceShell> * __thiscall
android::BpInterface<accessory::IServiceShell>::~BpInterface
          (BpInterface<accessory::IServiceShell> *this)

{
  *(undefined4 *)this = 0x38cb8;
  *(undefined4 *)(this + 0x14) = 0x38d04;
  *(undefined4 *)(this + 4) = 0x38cd4;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  accessory::IServiceShell::~IServiceShell((IServiceShell *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
