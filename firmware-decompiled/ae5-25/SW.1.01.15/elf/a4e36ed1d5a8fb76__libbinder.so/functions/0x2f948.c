// 功能：析构 MemoryBase 对象。
// 名称：~MemoryBase
// 地址：0x2f948
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f8e6) */
/* WARNING: Removing unreachable block (ram,0x0002f8d4) */
/* WARNING: Removing unreachable block (ram,0x0002f8cc) */
/* WARNING: Removing unreachable block (ram,0x0002f8de) */
/* WARNING: Removing unreachable block (ram,0x0002f8c0) */
/* android::MemoryBase::~MemoryBase() */

MemoryBase * __thiscall android::MemoryBase::~MemoryBase(MemoryBase *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  piVar2 = *(int **)(this + 0x18);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  BnMemory::~BnMemory((BnMemory *)this);
  return this;
}
