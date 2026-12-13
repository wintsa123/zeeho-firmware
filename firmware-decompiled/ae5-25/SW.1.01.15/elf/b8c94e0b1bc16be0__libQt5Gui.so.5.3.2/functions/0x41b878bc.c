// 功能：功能未能确认；可见对 QBrush::gradient、QGradient::coordinateMode 的调用。
// 名称：brushNeedsResolving
// 地址：0x41b878bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::brushNeedsResolving() const */

bool __thiscall QPaintEngineState::brushNeedsResolving(QPaintEngineState *this)

{
  QGradient *this_00;
  int iVar1;
  bool bVar2;

  if (*(int *)(*(int *)(this + 0x20) + 4) - 0xfU < 3) {
    this_00 = (QGradient *)QBrush::gradient((QBrush *)(this + 0x20));
    iVar1 = QGradient::coordinateMode(this_00);
    bVar2 = iVar1 == 2;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
