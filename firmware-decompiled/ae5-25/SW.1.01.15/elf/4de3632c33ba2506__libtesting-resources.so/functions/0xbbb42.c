// 功能：功能未能确认；可见对 failed_test_suite_count、ad_hoc_test_result 的调用。
// 名称：Failed
// 地址：0xbbb42
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::Failed() const */

undefined4 __thiscall testing::internal::UnitTestImpl::Failed(UnitTestImpl *this)

{
  int iVar1;
  TestResult *this_00;

  iVar1 = failed_test_suite_count(this);
  if (iVar1 < 1) {
    this_00 = (TestResult *)ad_hoc_test_result(this);
    iVar1 = TestResult::Failed(this_00);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
