// 功能：构造 INotifierShell 对象。
// 名称：INotifierShell
// 地址：0x21d5c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::INotifierShell::INotifierShell() */

INotifierShell * __thiscall accessory::INotifierShell::INotifierShell(INotifierShell *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = in_r1[3];
  iVar1 = in_r1[4];
  *(int *)(this + 4) = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc) + 4) = iVar1;
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[6];
  return this;
}
