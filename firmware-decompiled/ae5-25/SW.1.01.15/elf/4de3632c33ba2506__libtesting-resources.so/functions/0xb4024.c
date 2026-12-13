// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::Passed 的调用。
// 名称：Passed
// 地址：0xb4024
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::Passed() const */

undefined4 __thiscall testing::UnitTest::Passed(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::Passed(this_00);
  return uVar1;
}
