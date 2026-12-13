// 功能：功能未能确认；函数体调用了 FUN_419733de、FUN_419733c4。
// 名称：FUN_41972fe0
// 地址：0x41972fe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41972fe0(int param_1)

{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))();
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
  }
  FUN_419733de(param_1 + 4);
  FUN_419733c4(param_1);
  return param_1;
}
