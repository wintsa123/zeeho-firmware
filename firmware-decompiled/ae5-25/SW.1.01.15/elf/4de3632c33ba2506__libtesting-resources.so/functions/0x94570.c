// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::set_current_test_suite 的调用。
// 名称：set_current_test_suite
// 地址：0x94570
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::set_current_test_suite(UnitTestImpl *this,TestSuite *param_1)

{
  set_current_test_suite(this,param_1);
  return;
}
