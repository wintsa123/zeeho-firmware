// 功能：功能未能确认。
// 名称：FUN_41b044cc
// 地址：0x41b044cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b044cc(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  for (; (param_1 != 0 && (-1 < (int)(param_1 << 0x1f))); param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
