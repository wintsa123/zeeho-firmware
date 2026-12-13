// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x308a8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003088c) */
/* WARNING: Removing unreachable block (ram,0x0003087a) */
/* WARNING: Removing unreachable block (ram,0x00030872) */
/* WARNING: Removing unreachable block (ram,0x00030884) */
/* WARNING: Removing unreachable block (ram,0x00030894) */
/* android::BpInterface<android::IMemoryHeap>::~BpInterface() */

BpInterface<android::IMemoryHeap> * __thiscall
android::BpInterface<android::IMemoryHeap>::~BpInterface(BpInterface<android::IMemoryHeap> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  IMemoryHeap::~IMemoryHeap((IMemoryHeap *)this);
  return this;
}
