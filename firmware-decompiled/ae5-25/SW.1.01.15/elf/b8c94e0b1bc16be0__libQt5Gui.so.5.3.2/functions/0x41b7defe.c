// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::drawRects。
// 名称：FUN_41b7defe
// 地址：0x41b7defe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7defe(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}
