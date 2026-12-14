// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fffffc0。
// 名称：FUN_41b3c498
// 地址：0x41b3c498
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3c498(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x28) != 0x1fffffc0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x28) + iVar1;
    *(int *)(param_1 + 0x10) =
         (iVar1 + *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x30)) - *(int *)(param_1 + 0xc);
  }
  return;
}
