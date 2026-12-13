// 功能：功能未能确认；可见对 testing::TestSuite::should_run、testing::TestSuite::Failed 的调用。
// 名称：FUN_000a61a8
// 地址：0xa61a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a61a8(TestSuite *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = testing::TestSuite::should_run(param_1);
  if ((iVar1 == 0) || (iVar1 = testing::TestSuite::Failed(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
