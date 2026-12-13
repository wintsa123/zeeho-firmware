// 功能：析构 BnNotifierShell 对象。
// 名称：~BnNotifierShell
// 地址：0x22768
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022700) */
/* WARNING: Removing unreachable block (ram,0x000226f0) */
/* WARNING: Removing unreachable block (ram,0x000226de) */
/* WARNING: Removing unreachable block (ram,0x000226e6) */
/* WARNING: Removing unreachable block (ram,0x000226f8) */
/* WARNING: Removing unreachable block (ram,0x000226d2) */
/* accessory::BnNotifierShell::~BnNotifierShell() */

BnNotifierShell * __thiscall accessory::BnNotifierShell::~BnNotifierShell(BnNotifierShell *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0x10];
  *(int *)(this + 4) = in_r1[0x11];
  *(int *)(this + 8) = in_r1[0x12];
  piVar2 = *(int **)(this + 0x18);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0x14));
  android::BnInterface<accessory::INotifierShell>::~BnInterface
            ((BnInterface<accessory::INotifierShell> *)this);
  return this;
}
