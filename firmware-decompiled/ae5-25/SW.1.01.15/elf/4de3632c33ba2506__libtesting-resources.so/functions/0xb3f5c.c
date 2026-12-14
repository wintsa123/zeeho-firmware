// 功能：返回被禁用测试总数（委托给 UnitTestImpl）。
// 名称：disabled_test_count
// 地址：0xb3f5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::disabled_test_count() const */

undefined4 __thiscall testing::UnitTest::disabled_test_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::disabled_test_count(this_00);
  return uVar1;
}
