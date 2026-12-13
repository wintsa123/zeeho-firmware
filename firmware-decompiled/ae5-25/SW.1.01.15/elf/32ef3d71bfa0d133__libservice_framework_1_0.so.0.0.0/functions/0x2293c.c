// 功能：构造 IServiceShell 对象。
// 名称：IServiceShell
// 地址：0x2293c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::IServiceShell::IServiceShell() */

IServiceShell * __thiscall accessory::IServiceShell::IServiceShell(IServiceShell *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
