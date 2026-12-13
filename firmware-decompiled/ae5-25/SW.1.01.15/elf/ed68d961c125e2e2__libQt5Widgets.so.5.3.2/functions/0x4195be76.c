// 功能：QGraphicsItem：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x4195be76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mousePressEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsItem::mousePressEvent(QGraphicsItem *this,QGraphicsSceneMouseEvent *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;

  iVar1 = QGraphicsSceneMouseEvent::button(param_1);
  if ((iVar1 == 1) && (iVar1 = flags(this), iVar1 << 0x1e < 0)) {
    iVar1 = QGraphicsSceneMouseEvent::modifiers(param_1);
    if ((-1 < iVar1 << 5) && (-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0xa5) << 0x1e))) {
      iVar1 = *(int *)(*(int *)(this + 4) + 0x3c);
      if (iVar1 != 0) {
        *(int *)(*(int *)(iVar1 + 4) + 0x84) = *(int *)(*(int *)(iVar1 + 4) + 0x84) + 1;
        QGraphicsScene::clearSelection();
        *(int *)(*(int *)(iVar1 + 4) + 0x84) = *(int *)(*(int *)(iVar1 + 4) + 0x84) + -1;
      }
      setSelected(this,true);
    }
  }
  else {
    uVar2 = flags(this);
    if ((uVar2 & 1) == 0) {
      param_1[10] = (QGraphicsSceneMouseEvent)((byte)param_1[10] & 0xfb);
    }
  }
  if (*(char *)(*(int *)(this + 4) + 0xa6) < '\0') {
    uVar2 = QGraphicsWidget::windowFlags((QGraphicsWidget *)(this + -8));
    if ((uVar2 & 9) == 9) {
      param_1[10] = (QGraphicsSceneMouseEvent)((byte)param_1[10] | 4);
      local_18 = QGraphicsWidget::size((QGraphicsWidget *)(this + -8));
      local_20 = 0;
      local_1c = 0;
      QGraphicsSceneMouseEvent::pos(param_1);
      iVar1 = QRectF::contains((QPointF *)&local_20);
      if (iVar1 == 0) {
        QGraphicsWidget::close();
      }
    }
  }
  return;
}
