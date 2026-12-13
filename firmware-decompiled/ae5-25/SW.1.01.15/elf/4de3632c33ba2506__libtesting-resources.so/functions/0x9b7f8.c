// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::current_test_result 的调用。
// 名称：current_test_result
// 地址：0x9b7f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::current_test_result(UnitTestImpl *this)

{
  current_test_result(this);
  return;
}
