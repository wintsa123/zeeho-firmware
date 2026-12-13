// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::test_suite_to_run_count 的调用。
// 名称：test_suite_to_run_count
// 地址：0xb3e3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::test_suite_to_run_count() const */

undefined4 __thiscall testing::UnitTest::test_suite_to_run_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::test_suite_to_run_count(this_00);
  return uVar1;
}
