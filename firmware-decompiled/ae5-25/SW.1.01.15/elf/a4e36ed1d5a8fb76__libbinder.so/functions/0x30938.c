// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x30938
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemoryHeap>::BnInterface() */

void android::BnInterface<android::IMemoryHeap>::BnInterface(void)

{
  IMemoryHeap *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;

  IMemoryHeap::IMemoryHeap(in_r0);
  BBinder::BBinder((BBinder *)(in_r0 + 4));
  iVar2 = *in_r1;
  iVar1 = in_r1[9];
  *(int *)in_r0 = iVar2;
  *(int *)(in_r0 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(in_r0 + 4) = in_r1[10];
  return;
}
