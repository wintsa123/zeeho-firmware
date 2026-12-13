// 功能：功能未能确认；可见对 QGraphicsLayoutItem::geometry 的调用。
// 名称：windowFrameGeometry
// 地址：0x4197d54c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFrameGeometry() const */

float __thiscall QGraphicsWidget::windowFrameGeometry(QGraphicsWidget *this)

{
  int iVar1;
  float fVar2;

  iVar1 = *(int *)(this + 0xc);
  if (*(int *)(iVar1 + 0xf4) == 0) {
    fVar2 = (float)QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(this + 0x10));
    return fVar2;
  }
  fVar2 = (float)QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(this + 0x10));
  return fVar2 - **(float **)(iVar1 + 0xf4);
}
