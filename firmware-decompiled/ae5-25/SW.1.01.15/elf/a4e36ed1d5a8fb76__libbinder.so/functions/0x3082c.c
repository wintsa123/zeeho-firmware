// 功能：析构 IMemoryHeap 对象。
// 名称：~IMemoryHeap
// 地址：0x3082c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003080e) */
/* WARNING: Removing unreachable block (ram,0x00030806) */
/* WARNING: Removing unreachable block (ram,0x00030818) */
/* android::IMemoryHeap::~IMemoryHeap() */

IMemoryHeap * __thiscall android::IMemoryHeap::~IMemoryHeap(IMemoryHeap *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  IInterface::~IInterface((IInterface *)this);
  return this;
}
