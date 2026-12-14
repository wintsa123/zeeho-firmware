// 功能：判断整体测试运行是否通过（未失败）。
// 名称：Passed
// 地址：0xbbb24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::Passed() const */

byte __thiscall testing::internal::UnitTestImpl::Passed(UnitTestImpl *this)

{
  byte bVar1;

  bVar1 = Failed(this);
  return bVar1 ^ 1;
}
