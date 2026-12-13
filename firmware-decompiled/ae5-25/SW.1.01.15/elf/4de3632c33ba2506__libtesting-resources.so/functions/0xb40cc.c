// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::GetMutableSuiteCase 的调用。
// 名称：GetMutableTestSuite
// 地址：0xb40cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::GetMutableTestSuite(int) */

undefined4 __thiscall testing::UnitTest::GetMutableTestSuite(UnitTest *this,int param_1)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::GetMutableSuiteCase(this_00,param_1);
  return uVar1;
}
