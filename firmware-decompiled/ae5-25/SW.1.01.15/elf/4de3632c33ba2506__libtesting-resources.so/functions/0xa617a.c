// 功能：功能未能确认；可见对 testing::TestSuite::should_run、testing::TestSuite::Passed 的调用。
// 名称：FUN_000a617a
// 地址：0xa617a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a617a(TestSuite *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = testing::TestSuite::should_run(param_1);
  if ((iVar1 == 0) || (iVar1 = testing::TestSuite::Passed(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
