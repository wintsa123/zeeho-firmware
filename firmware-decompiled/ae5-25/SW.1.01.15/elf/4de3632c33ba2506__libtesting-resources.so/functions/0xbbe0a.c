// 功能：读取并返回 this 偏移 200 处的字段。
// 名称：current_test_info
// 地址：0xbbe0a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::current_test_info() */

undefined4 __thiscall testing::internal::UnitTestImpl::current_test_info(UnitTestImpl *this)

{
  return *(undefined4 *)(this + 200);
}
