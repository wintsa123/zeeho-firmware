// 功能：QGraphicsView：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x4197c7d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::resizeEvent(QResizeEvent*) */

void QGraphicsView::resizeEvent(QResizeEvent *param_1)

{
  QGraphicsViewPrivate *this;
  undefined4 uVar1;
  undefined4 uVar2;

  this = *(QGraphicsViewPrivate **)(param_1 + 4);
  uVar2 = *(undefined4 *)(this + 0x280);
  uVar1 = *(undefined4 *)(this + 0x284);
  QAbstractScrollArea::dropEvent((QDropEvent *)param_1);
  QGraphicsViewPrivate::recalculateContentSize(this);
  if ((*(int *)(this + 0x290) == 0) && (-1 < (char)this[0x194])) {
    QGraphicsViewPrivate::updateLastCenterPoint(this);
  }
  else {
    *(undefined4 *)(this + 0x280) = uVar2;
    *(undefined4 *)(this + 0x284) = uVar1;
  }
  QGraphicsViewPrivate::centerView(this,*(undefined4 *)(this + 0x290));
  this[0x194] = (QGraphicsViewPrivate)((byte)this[0x194] & 0x7f);
  if (*(int *)(this + 0x2c0) << 0x1f < 0) {
    this[0x195] = (QGraphicsViewPrivate)((byte)this[0x195] | 8);
  }
  return;
}
