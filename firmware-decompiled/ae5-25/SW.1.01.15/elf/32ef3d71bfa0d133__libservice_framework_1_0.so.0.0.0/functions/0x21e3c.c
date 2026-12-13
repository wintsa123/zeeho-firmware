// 功能：析构 INotifierShell 对象。
// 名称：~INotifierShell
// 地址：0x21e3c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021e20) */
/* WARNING: Removing unreachable block (ram,0x00021e0e) */
/* WARNING: Removing unreachable block (ram,0x00021e06) */
/* WARNING: Removing unreachable block (ram,0x00021e18) */
/* WARNING: Removing unreachable block (ram,0x00021e28) */
/* accessory::INotifierShell::~INotifierShell() */

INotifierShell * __thiscall accessory::INotifierShell::~INotifierShell(INotifierShell *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  *(int *)(this + 4) = in_r1[6];
  iVar1 = in_r1[3];
  *(int *)(this + 4) = iVar1;
  *(int *)(this + 4 + *(int *)(iVar1 + -0xc)) = in_r1[4];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
