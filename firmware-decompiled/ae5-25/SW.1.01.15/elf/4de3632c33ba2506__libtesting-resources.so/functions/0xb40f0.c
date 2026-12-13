// 功能：功能未能确认；可见对 impl、internal::UnitTestImpl::listeners 的调用。
// 名称：listeners
// 地址：0xb40f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::listeners() */

undefined4 __thiscall testing::UnitTest::listeners(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::listeners(this_00);
  return uVar1;
}
