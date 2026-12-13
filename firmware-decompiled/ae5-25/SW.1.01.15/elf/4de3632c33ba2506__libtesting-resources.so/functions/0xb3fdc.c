// 功能：UnitTest：启动 timestamp。
// 名称：start_timestamp
// 地址：0xb3fdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::start_timestamp() const */

undefined8 __thiscall testing::UnitTest::start_timestamp(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined8 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::start_timestamp(this_00);
  return uVar1;
}
