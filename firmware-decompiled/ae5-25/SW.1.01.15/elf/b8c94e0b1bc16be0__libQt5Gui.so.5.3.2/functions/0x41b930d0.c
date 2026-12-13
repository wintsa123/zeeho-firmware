// 功能：功能未能确认；可见调用方 QPainterPath::toFillPolygon。
// 名称：FUN_41b930d0
// 地址：0x41b930d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b930d0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  FUN_41b9307e(iVar1 + *(int *)(iVar1 + 0xc),
               *(int *)(iVar1 + 0xc) + -8 + *(int *)(iVar1 + 4) * 8 + iVar1);
  return;
}
