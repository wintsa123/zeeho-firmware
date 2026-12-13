// 功能：析构 BpNotifierShell 对象。
// 名称：~BpNotifierShell
// 地址：0x22838
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000227d2) */
/* WARNING: Removing unreachable block (ram,0x000227c2) */
/* WARNING: Removing unreachable block (ram,0x000227b0) */
/* WARNING: Removing unreachable block (ram,0x000227b8) */
/* WARNING: Removing unreachable block (ram,0x000227ca) */
/* WARNING: Removing unreachable block (ram,0x000227a4) */
/* accessory::BpNotifierShell::~BpNotifierShell() */

BpNotifierShell * __thiscall accessory::BpNotifierShell::~BpNotifierShell(BpNotifierShell *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xe];
  *(int *)(this + 4) = in_r1[0xf];
  *(int *)(this + 8) = in_r1[0x10];
  android::BpInterface<accessory::INotifierShell>::~BpInterface
            ((BpInterface<accessory::INotifierShell> *)this);
  return this;
}
