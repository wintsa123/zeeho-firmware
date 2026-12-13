// 功能：QGraphicsScene：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x4196cf38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::mousePressEvent(QGraphicsSceneMouseEvent*) */

void QGraphicsScene::mousePressEvent(QGraphicsSceneMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  QGraphicsSceneMouseEvent *apQStack_20 [4];

  iVar2 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  iVar1 = FUN_4195ffbe(iVar2 + 0xd0);
  if (iVar1 != 0) {
    QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)apQStack_20,0);
    FUN_419662e0((QGraphicsSceneHoverEvent *)apQStack_20);
    FUN_4196b714(iVar2,(QGraphicsSceneHoverEvent *)apQStack_20);
    QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)apQStack_20);
  }
  FUN_4196cad6(iVar2);
  return;
}
