// 功能：功能未能确认；函数体调用了 FUN_41b0bdf4、FUN_41b0c2bc。
// 名称：FUN_41b0c2bc
// 地址：0x41b0c2bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0c2bc(int param_1)

{
  do {
    FUN_41b0bdf4(param_1 + 0xc);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41b0c2bc();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
