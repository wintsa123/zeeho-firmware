// 功能：返回失败的单条测试总数（委托给 UnitTestImpl）。
// 名称：failed_test_count
// 地址：0xb3f1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::failed_test_count() const */

undefined4 __thiscall testing::UnitTest::failed_test_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::failed_test_count(this_00);
  return uVar1;
}
