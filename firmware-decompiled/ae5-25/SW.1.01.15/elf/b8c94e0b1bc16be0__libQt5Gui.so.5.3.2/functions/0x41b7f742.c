// 功能：功能未能确认；函数体调用了 FUN_41b7df06。
// 名称：clipType
// 地址：0x41b7f742
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clipType() const */

uint __thiscall QRasterPaintEngine::clipType(QRasterPaintEngine *this)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_41b7df06(*(undefined4 *)(this + 0x10));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = ((*(byte *)(iVar1 + 0x38) ^ 2) & 3) >> 1;
  }
  return uVar2;
}
