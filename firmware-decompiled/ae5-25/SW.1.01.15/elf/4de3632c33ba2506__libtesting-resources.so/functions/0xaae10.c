// 功能：调用 testing::TestPartResult::fatally_failed 并返回其结果。
// 名称：FUN_000aae10
// 地址：0xaae10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000aae10(TestPartResult *param_1)

{
  undefined4 uVar1;

  uVar1 = testing::TestPartResult::fatally_failed(param_1);
  return uVar1;
}
