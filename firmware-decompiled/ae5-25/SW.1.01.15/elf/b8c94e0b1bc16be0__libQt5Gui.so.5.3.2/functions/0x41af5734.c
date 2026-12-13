// 功能：功能未能确认；函数体调用了 FUN_41ad6ade、FUN_41af5734。
// 名称：FUN_41af5734
// 地址：0x41af5734
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af5734(int param_1)

{
  do {
    FUN_41ad6ade(param_1 + 0xc);
    FUN_41ad6ade(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41af5734();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
