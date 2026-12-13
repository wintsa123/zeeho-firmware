// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::Failed 的调用。
// 名称：Failed
// 地址：0xb4044
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::Failed() const */

undefined4 __thiscall testing::UnitTest::Failed(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::Failed(this_00);
  return uVar1;
}
