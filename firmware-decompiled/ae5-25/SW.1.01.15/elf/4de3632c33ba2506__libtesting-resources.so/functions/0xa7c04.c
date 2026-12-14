// 功能：DefaultGlobalTestPartResultReporter::ReportTestPartResult：把测试结果加入当前 TestResult 并转发给监听器 repeater。
// 名称：ReportTestPartResult
// 地址：0xa7c04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultGlobalTestPartResultReporter::ReportTestPartResult(testing::TestPartResult
   const&) */

void __thiscall
testing::internal::DefaultGlobalTestPartResultReporter::ReportTestPartResult
          (DefaultGlobalTestPartResultReporter *this,TestPartResult *param_1)

{
  TestResult *this_00;
  TestEventListeners *this_01;
  int *piVar1;

  this_00 = (TestResult *)UnitTestImpl::current_test_result(*(UnitTestImpl **)(this + 4));
  TestResult::AddTestPartResult(this_00,param_1);
  this_01 = (TestEventListeners *)UnitTestImpl::listeners(*(UnitTestImpl **)(this + 4));
  piVar1 = (int *)TestEventListeners::repeater(this_01);
  (**(code **)(*piVar1 + 0x28))(piVar1,param_1);
  return;
}
