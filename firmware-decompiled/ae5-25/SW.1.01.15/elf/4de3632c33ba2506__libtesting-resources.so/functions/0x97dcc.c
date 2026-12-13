// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::random 的调用。
// 名称：random
// 地址：0x97dcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::random(UnitTestImpl *this)

{
  random(this);
  return;
}
