// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::current_test_suite 的调用。
// 名称：current_test_suite
// 地址：0x9c8fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::current_test_suite(UnitTestImpl *this)

{
  current_test_suite(this);
  return;
}
