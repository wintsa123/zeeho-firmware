// 功能：析构 BpMemory 对象。
// 名称：~BpMemory
// 地址：0x30d78
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030d66) */
/* WARNING: Removing unreachable block (ram,0x00030d54) */
/* WARNING: Removing unreachable block (ram,0x00030d4c) */
/* WARNING: Removing unreachable block (ram,0x00030d5e) */
/* WARNING: Removing unreachable block (ram,0x00030d40) */
/* android::BpMemory::~BpMemory() */

BpMemory * __thiscall android::BpMemory::~BpMemory(BpMemory *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)(this + 0x14));
  BpInterface<android::IMemory>::~BpInterface((BpInterface<android::IMemory> *)this);
  return this;
}
