// 功能：返回表达式 this + 0x120 的值。
// 名称：listeners
// 地址：0xbbc14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::listeners() */

UnitTestImpl * __thiscall testing::internal::UnitTestImpl::listeners(UnitTestImpl *this)

{
  return this + 0x120;
}
