// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::reportable_disabled_test_count 的调用。
// 名称：reportable_disabled_test_count
// 地址：0xb3f3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::reportable_disabled_test_count() const */

undefined4 __thiscall testing::UnitTest::reportable_disabled_test_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::reportable_disabled_test_count(this_00);
  return uVar1;
}
