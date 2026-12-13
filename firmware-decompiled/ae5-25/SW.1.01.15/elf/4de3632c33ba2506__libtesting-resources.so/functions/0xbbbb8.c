// 功能：调用 GetTestSuite 并返回其结果。
// 名称：GetTestCase
// 地址：0xbbbb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::GetTestCase(int) const */

undefined4 __thiscall testing::internal::UnitTestImpl::GetTestCase(UnitTestImpl *this,int param_1)

{
  undefined4 uVar1;

  uVar1 = GetTestSuite(this,param_1);
  return uVar1;
}
