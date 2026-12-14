// 功能：按索引返回测试套件（委托给 UnitTestImpl::GetTestSuite）。
// 名称：GetTestSuite
// 地址：0xb4064
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::GetTestSuite(int) const */

undefined4 __thiscall testing::UnitTest::GetTestSuite(UnitTest *this,int param_1)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::GetTestSuite(this_00,param_1);
  return uVar1;
}
