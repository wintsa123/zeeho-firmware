// 功能：功能未能确认；可见调用方 QTextLine::xToCursor。
// 名称：FUN_41b2285c
// 地址：0x41b2285c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2285c(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
