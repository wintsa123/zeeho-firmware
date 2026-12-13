// 功能：读取并返回 this 偏移 0xc4 处的字段。
// 名称：current_test_suite
// 地址：0xbbdf0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::current_test_suite() const */

undefined4 __thiscall testing::internal::UnitTestImpl::current_test_suite(UnitTestImpl *this)

{
  return *(undefined4 *)(this + 0xc4);
}
