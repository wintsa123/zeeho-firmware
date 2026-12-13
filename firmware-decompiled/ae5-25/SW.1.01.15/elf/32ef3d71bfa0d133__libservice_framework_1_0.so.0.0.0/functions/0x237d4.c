// 功能：析构 BnServiceShell 对象。
// 名称：~BnServiceShell
// 地址：0x237d4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002377a) */
/* WARNING: Removing unreachable block (ram,0x00023768) */
/* WARNING: Removing unreachable block (ram,0x00023760) */
/* WARNING: Removing unreachable block (ram,0x00023772) */
/* WARNING: Removing unreachable block (ram,0x00023754) */
/* accessory::BnServiceShell::~BnServiceShell() */

BnServiceShell * __thiscall accessory::BnServiceShell::~BnServiceShell(BnServiceShell *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<accessory::ServiceNotifier>::~sp((sp<accessory::ServiceNotifier> *)(this + 0x18));
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(this + 0x14));
  android::sp<accessory::ServiceBase>::~sp((sp<accessory::ServiceBase> *)(this + 0x10));
  android::BnInterface<accessory::IServiceShell>::~BnInterface
            ((BnInterface<accessory::IServiceShell> *)this);
  return this;
}
