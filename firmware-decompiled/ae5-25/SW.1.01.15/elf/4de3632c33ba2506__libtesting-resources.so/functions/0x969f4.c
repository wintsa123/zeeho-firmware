// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::elapsed_time 的调用。
// 名称：elapsed_time
// 地址：0x969f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::elapsed_time(UnitTestImpl *this)

{
  elapsed_time(this);
  return;
}
