// 功能：析构 IInterface 对象。
// 名称：~IInterface
// 地址：0x28dd0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IInterface::~IInterface() */

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  return;
}
