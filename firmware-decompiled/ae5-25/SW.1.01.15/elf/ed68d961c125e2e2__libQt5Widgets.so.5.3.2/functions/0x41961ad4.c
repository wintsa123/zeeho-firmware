// 功能：功能未能确认。
// 名称：timeLine
// 地址：0x41961ad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::timeLine() const */

undefined4 __thiscall QGraphicsItemAnimation::timeLine(QGraphicsItemAnimation *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(this + 8) + 4);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 4) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(this + 8) + 8);
  }
  return uVar2;
}
