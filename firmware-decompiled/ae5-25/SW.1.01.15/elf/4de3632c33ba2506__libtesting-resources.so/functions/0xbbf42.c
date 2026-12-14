// 功能：获取 UnitTest 单例并返回其内部 UnitTestImpl 指针。
// 名称：GetUnitTestImpl
// 地址：0xbbf42
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetUnitTestImpl() */

undefined4 testing::internal::GetUnitTestImpl(void)

{
  UnitTest *this;
  undefined4 uVar1;

  this = (UnitTest *)UnitTest::GetInstance();
  uVar1 = UnitTest::impl(this);
  return uVar1;
}
