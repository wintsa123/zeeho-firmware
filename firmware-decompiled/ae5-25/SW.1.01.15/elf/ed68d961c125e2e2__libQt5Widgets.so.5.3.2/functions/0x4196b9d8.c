// 功能：功能未能确认；可见对 QGraphicsSceneMouseEvent::buttons、QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent 的调用。
// 名称：mouseMoveEvent
// 地址：0x4196b9d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::mouseMoveEvent(QGraphicsSceneMouseEvent*) */

void QGraphicsScene::mouseMoveEvent(QGraphicsSceneMouseEvent *param_1)

{
  byte bVar1;
  int iVar2;
  QGraphicsSceneMouseEvent *in_r1;
  int iVar3;
  QGraphicsSceneMouseEvent *apQStack_20 [4];

  iVar3 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  iVar2 = FUN_4195ffbe(iVar3 + 0xd0);
  if (iVar2 == 0) {
    FUN_4196980a(iVar3);
    in_r1[10] = (QGraphicsSceneMouseEvent)((byte)in_r1[10] | 4);
  }
  else {
    iVar2 = QGraphicsSceneMouseEvent::buttons(in_r1);
    if (iVar2 == 0) {
      QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)apQStack_20,0);
      FUN_419662e0((QGraphicsSceneHoverEvent *)apQStack_20);
      bVar1 = FUN_4196b714(iVar3,(QGraphicsSceneHoverEvent *)apQStack_20);
      in_r1[10] = (QGraphicsSceneMouseEvent)((byte)in_r1[10] & 0xfb | (bVar1 & 1) << 2);
      QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)apQStack_20);
    }
  }
  return;
}
