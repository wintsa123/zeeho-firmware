// 功能：功能未能确认；可见对 UnitTest::GetInstance、UnitTest::impl 的调用。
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
