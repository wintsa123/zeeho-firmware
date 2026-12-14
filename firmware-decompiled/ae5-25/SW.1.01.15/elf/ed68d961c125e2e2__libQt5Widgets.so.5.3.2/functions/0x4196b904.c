// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent、QGraphicsSceneEvent::setWidget、QCursor::pos、QWidget::mapFromGlobal，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196b904
// 地址：0x4196b904
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196b904(int param_1,QWidget *param_2)

{
  QGraphicsView *this;
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  QPoint aQStack_40 [8];
  QPoint aQStack_38 [8];
  undefined8 local_30;
  QGraphicsSceneEvent aQStack_28 [16];

  this = (QGraphicsView *)QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
  QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)aQStack_28,0);
  QGraphicsSceneEvent::setWidget(aQStack_28,param_2);
  if (this != (QGraphicsView *)0x0) {
    QCursor::pos();
    QWidget::mapFromGlobal(aQStack_38);
    local_30 = QGraphicsView::mapToScene(this,aQStack_38);
    QGraphicsSceneHoverEvent::setScenePos
              ((QGraphicsSceneHoverEvent *)aQStack_28,(QPointF *)&local_30);
    uVar3 = QGraphicsSceneHoverEvent::scenePos((QGraphicsSceneHoverEvent *)aQStack_28);
    local_30 = uVar3;
    QGraphicsSceneHoverEvent::setLastScenePos
              ((QGraphicsSceneHoverEvent *)aQStack_28,(QPointF *)&local_30);
    QGraphicsSceneHoverEvent::setScreenPos((QGraphicsSceneHoverEvent *)aQStack_28,aQStack_40);
    QGraphicsSceneHoverEvent::screenPos();
    QGraphicsSceneHoverEvent::setLastScreenPos
              ((QGraphicsSceneHoverEvent *)aQStack_28,(QPoint *)&local_30);
  }
  while (iVar1 = FUN_4195ffbe(param_1 + 0xe8), iVar1 == 0) {
    uVar2 = FUN_4197212e(param_1 + 0xe8);
    iVar1 = FUN_41966f96(param_1,uVar2);
    if (iVar1 != 0) {
      FUN_4196b61c(param_1,0xa2,uVar2,aQStack_28);
    }
  }
  QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)aQStack_28);
  return;
}
