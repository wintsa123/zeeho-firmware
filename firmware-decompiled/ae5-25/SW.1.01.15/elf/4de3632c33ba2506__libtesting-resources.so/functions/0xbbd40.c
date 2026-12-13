// 功能：返回表达式 this + 0x80 的值。
// 名称：parameterized_test_registry
// 地址：0xbbd40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::parameterized_test_registry() */

UnitTestImpl * __thiscall
testing::internal::UnitTestImpl::parameterized_test_registry(UnitTestImpl *this)

{
  return this + 0x80;
}
