// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::random_seed 的调用。
// 名称：random_seed
// 地址：0x98a5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::random_seed(UnitTestImpl *this)

{
  random_seed(this);
  return;
}
