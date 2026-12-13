// 功能：UnitTestImpl：设置 current_test_suite。
// 名称：set_current_test_suite
// 地址：0xbbd88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::set_current_test_suite(testing::TestSuite*) */

void __thiscall
testing::internal::UnitTestImpl::set_current_test_suite(UnitTestImpl *this,TestSuite *param_1)

{
  *(TestSuite **)(this + 0xc4) = param_1;
  return;
}
