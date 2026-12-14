// 功能：以原子操作递减 SharedPayloadBase 引用计数，返回是否降到零。
// 名称：Unref
// 地址：0xba688
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SharedPayloadBase::Unref() */

bool __thiscall testing::internal::SharedPayloadBase::Unref(SharedPayloadBase *this)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(this);
    iVar2 = *(int *)this;
    bVar1 = (bool)hasExclusiveAccess(this);
  } while (!bVar1);
  *(int *)this = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  return iVar2 == 1;
}
