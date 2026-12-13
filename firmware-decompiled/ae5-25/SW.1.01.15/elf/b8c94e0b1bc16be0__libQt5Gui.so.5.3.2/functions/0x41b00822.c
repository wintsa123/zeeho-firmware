// 功能：功能未能确认；函数体调用了 FUN_41b01df0、FUN_41b01dc0。
// 名称：FUN_41b00822
// 地址：0x41b00822
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b00822(int param_1)

{
  FUN_41b01df0();
  FUN_41b01dc0(param_1 + 8);
  if (DAT_41bfab48 == -1) {
    DAT_41bfab48 = -2;
  }
  return param_1;
}
