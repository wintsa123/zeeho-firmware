// 功能：通过过程链接表转发对 testing::internal::MutexBase::Unlock 的调用。
// 名称：Unlock
// 地址：0x93e20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::MutexBase::Unlock(MutexBase *this)

{
  Unlock(this);
  return;
}
