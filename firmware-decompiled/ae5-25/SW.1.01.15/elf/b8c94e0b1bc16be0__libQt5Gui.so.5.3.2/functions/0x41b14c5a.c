// 功能：功能未能确认；函数体调用了 FUN_41b173fc、FUN_41ada9e8。
// 名称：FUN_41b14c5a
// 地址：0x41b14c5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b14c5a(int param_1)

{
  FUN_41b173fc();
  FUN_41ada9e8(param_1 + 0x10);
  FUN_41b17488(param_1 + 8);
  if (DAT_41bfabd0 == -1) {
    DAT_41bfabd0 = -2;
  }
  return param_1;
}
