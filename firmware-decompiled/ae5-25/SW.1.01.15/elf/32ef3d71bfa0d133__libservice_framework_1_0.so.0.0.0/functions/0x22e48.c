// 功能：析构 BpServiceShell 对象。
// 名称：~BpServiceShell
// 地址：0x22e48
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022e34) */
/* WARNING: Removing unreachable block (ram,0x00022e22) */
/* WARNING: Removing unreachable block (ram,0x00022e1a) */
/* WARNING: Removing unreachable block (ram,0x00022e2c) */
/* WARNING: Removing unreachable block (ram,0x00022e0e) */
/* accessory::BpServiceShell::~BpServiceShell() */

BpServiceShell * __thiscall accessory::BpServiceShell::~BpServiceShell(BpServiceShell *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  destroyNotifier(this);
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar2 = *(int **)(this + 0x18);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(this + 0x14));
  android::BpInterface<accessory::IServiceShell>::~BpInterface
            ((BpInterface<accessory::IServiceShell> *)this);
  return this;
}
