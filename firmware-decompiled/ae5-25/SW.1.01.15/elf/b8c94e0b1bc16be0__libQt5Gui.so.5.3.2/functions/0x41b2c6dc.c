// 功能：功能未能确认。
// 名称：FUN_41b2c6dc
// 地址：0x41b2c6dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b2c6dc(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return *(int *)(param_1 + 0x10) == *(int *)(param_1 + 8);
  }
  return false;
}
