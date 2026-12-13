// 功能：功能未能确认；函数体调用了 FUN_41b7defe。
// 名称：brushOriginChanged
// 地址：0x41b7e9ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::brushOriginChanged() */

void QRasterPaintEngine::brushOriginChanged(void)

{
  int iVar1;

  iVar1 = FUN_41b7defe();
  *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) | 4;
  return;
}
