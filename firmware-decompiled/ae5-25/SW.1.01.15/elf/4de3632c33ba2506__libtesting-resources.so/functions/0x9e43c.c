// 功能：调用 message 并返回其结果。
// 名称：failure_message
// 地址：0x9e43c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::failure_message() const */

undefined4 __thiscall testing::AssertionResult::failure_message(AssertionResult *this)

{
  undefined4 uVar1;

  uVar1 = message(this);
  return uVar1;
}
