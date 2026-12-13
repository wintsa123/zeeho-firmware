// 功能：通过过程链接表转发对 testing::AssertionResult::operator.cast.to.bool 的调用。
// 名称：operator.cast.to.bool
// 地址：0x9b738
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool __thiscall testing::AssertionResult::operator_cast_to_bool(AssertionResult *this)

{
  bool bVar1;

  bVar1 = operator_cast_to_bool(this);
  return bVar1;
}
