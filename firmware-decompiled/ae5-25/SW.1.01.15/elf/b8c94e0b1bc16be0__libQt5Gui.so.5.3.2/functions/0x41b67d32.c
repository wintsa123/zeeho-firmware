// 功能：功能未能确认。
// 名称：FUN_41b67d32
// 地址：0x41b67d32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b67d32(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1 * param_4;
  if (param_2 * param_3 <= param_1 * param_4) {
    iVar1 = param_2 * param_3;
  }
  return (param_2 + param_1) - (((iVar1 << 1) >> 8) + iVar1 * 2 + 0x80 >> 8);
}
