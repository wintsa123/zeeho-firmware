// 功能：功能未能确认；函数体调用了 FUN_41b4cede、FUN_41b4e4d2。
// 名称：FUN_41b4e4d2
// 地址：0x41b4e4d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4e4d2(int param_1)

{
  do {
    FUN_41b4cede(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41b4e4d2();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
