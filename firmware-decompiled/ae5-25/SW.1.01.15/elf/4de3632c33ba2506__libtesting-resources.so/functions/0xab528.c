// 功能：功能未能确认；可见对 internal::GetUnitTestImpl、internal::UnitTestImpl::current_test_result 的调用。
// 名称：IsSkipped
// 地址：0xab528
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::IsSkipped() */

undefined4 testing::Test::IsSkipped(void)

{
  UnitTestImpl *this;
  TestResult *this_00;
  undefined4 uVar1;

  this = (UnitTestImpl *)internal::GetUnitTestImpl();
  this_00 = (TestResult *)internal::UnitTestImpl::current_test_result(this);
  uVar1 = TestResult::Skipped(this_00);
  return uVar1;
}
