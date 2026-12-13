// 功能：构造 IInterface 对象。
// 名称：IInterface
// 地址：0x28da4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IInterface::IInterface() */

void __thiscall android::IInterface::IInterface(IInterface *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
