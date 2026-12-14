// 功能：读取当前测试结果并判断该测试是否存在非致命失败。
// 名称：HasNonfatalFailure
// 地址：0xab50a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::HasNonfatalFailure() */

undefined4 testing::Test::HasNonfatalFailure(void)

{
  UnitTestImpl *this;
  TestResult *this_00;
  undefined4 uVar1;

  this = (UnitTestImpl *)internal::GetUnitTestImpl();
  this_00 = (TestResult *)internal::UnitTestImpl::current_test_result(this);
  uVar1 = TestResult::HasNonfatalFailure(this_00);
  return uVar1;
}
