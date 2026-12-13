// 功能：功能未能确认；函数体调用了 FUN_41b7defe。
// 名称：brushChanged
// 地址：0x41b7ea02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::brushChanged() */

void QRasterPaintEngine::brushChanged(void)

{
  int iVar1;

  iVar1 = FUN_41b7defe();
  *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) | 2;
  return;
}
