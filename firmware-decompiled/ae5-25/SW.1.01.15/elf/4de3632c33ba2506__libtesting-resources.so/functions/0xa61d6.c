// 功能：调用 testing::TestSuite::should_run 并返回其结果。
// 名称：FUN_000a61d6
// 地址：0xa61d6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a61d6(TestSuite *param_1)

{
  undefined4 uVar1;

  uVar1 = testing::TestSuite::should_run(param_1);
  return uVar1;
}
