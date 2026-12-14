// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3f8d4
// 地址：0x41b3f8d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3f8d4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)*param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = ((int *)*param_1)[iVar1 * 0xf + 1];
  } while (iVar1 != 0);
  return;
}
