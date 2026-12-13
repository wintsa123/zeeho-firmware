// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::GetTestCase 的调用。
// 名称：GetTestCase
// 地址：0xb4088
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::GetTestCase(int) const */

undefined4 __thiscall testing::UnitTest::GetTestCase(UnitTest *this,int param_1)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::GetTestCase(this_00,param_1);
  return uVar1;
}
