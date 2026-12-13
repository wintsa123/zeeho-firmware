// 功能：QGraphicsViewPrivate：更新 LastCenterPoint。
// 名称：updateLastCenterPoint
// 地址：0x41977bdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::updateLastCenterPoint() */

void __thiscall QGraphicsViewPrivate::updateLastCenterPoint(QGraphicsViewPrivate *this)

{
  int iVar1;
  undefined8 uVar2;
  int local_10;
  int iStack_c;

  iVar1 = *(int *)(*(int *)(this + 0x150) + 0x14);
  local_10 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2;
  iStack_c = (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) / 2;
  uVar2 = QGraphicsView::mapToScene(*(QGraphicsView **)(this + 4),(QPoint *)&local_10);
  *(undefined8 *)(this + 0x280) = uVar2;
  return;
}
