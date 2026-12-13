// 功能：UnitTestImpl：设置 current_test_info。
// 名称：set_current_test_info
// 地址：0xbbda6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::set_current_test_info(testing::TestInfo*) */

void __thiscall
testing::internal::UnitTestImpl::set_current_test_info(UnitTestImpl *this,TestInfo *param_1)

{
  *(TestInfo **)(this + 200) = param_1;
  return;
}
