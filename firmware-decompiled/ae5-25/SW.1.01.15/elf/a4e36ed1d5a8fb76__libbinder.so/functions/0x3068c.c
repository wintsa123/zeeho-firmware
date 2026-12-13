// 功能：构造 BnMemory 对象。
// 名称：BnMemory
// 地址：0x3068c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemory::BnMemory() */

BnMemory * __thiscall android::BnMemory::BnMemory(BnMemory *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  BnInterface<android::IMemory>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
