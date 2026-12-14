// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QGraphicsView::dragMoveEvent、FUN_4186e0fe、QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent、QGraphicsViewPrivate::populateSceneDragDropEvent、QGraphicsViewPrivate::storeDragDropEvent，根据条件分支处理，返回处理结果。
// 名称：dragMoveEvent
// 地址：0x4197c020
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::dragMoveEvent(QDragMoveEvent*) */

void __thiscall QGraphicsView::dragMoveEvent(QGraphicsView *this,QDragMoveEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  QGraphicsSceneDragDropEvent *pQVar4;
  bool bVar5;
  QDropEvent aQStack_28 [10];
  byte local_1e;

  pQVar4 = *(QGraphicsSceneDragDropEvent **)(this + 4);
  iVar1 = FUN_4186e0fe(pQVar4 + 0x29c);
  if ((iVar1 != 0) && ((int)((uint)(byte)pQVar4[0x194] << 0x1f) < 0)) {
    QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent
              ((QGraphicsSceneDragDropEvent *)aQStack_28,0xa5);
    QGraphicsViewPrivate::populateSceneDragDropEvent(pQVar4,aQStack_28);
    QGraphicsViewPrivate::storeDragDropEvent(pQVar4);
    pQVar2 = (QObject *)FUN_4186e0fe(pQVar4 + 0x29c);
    QCoreApplication::sendEvent(pQVar2,(QEvent *)aQStack_28);
    bVar5 = (local_1e & 4) != 0;
    param_1[10] = (QDragMoveEvent)((byte)param_1[10] & 0xfb | bVar5 << 2);
    if (bVar5) {
      uVar3 = QGraphicsSceneDragDropEvent::dropAction((QGraphicsSceneDragDropEvent *)aQStack_28);
      QDropEvent::setDropAction(param_1,uVar3);
    }
    QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent
              ((QGraphicsSceneDragDropEvent *)aQStack_28);
  }
  return;
}
