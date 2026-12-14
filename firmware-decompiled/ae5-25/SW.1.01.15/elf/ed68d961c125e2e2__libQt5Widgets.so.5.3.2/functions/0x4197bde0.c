// 功能：实现 dropEvent：处理相关业务逻辑；调用 QGraphicsView::dropEvent、FUN_4186e0fe、QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent、QGraphicsViewPrivate::populateSceneDragDropEvent、QCoreApplication::sendEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dropEvent
// 地址：0x4197bde0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::dropEvent(QDropEvent*) */

void __thiscall QGraphicsView::dropEvent(QGraphicsView *this,QDropEvent *param_1)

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
              ((QGraphicsSceneDragDropEvent *)aQStack_28,0xa7);
    QGraphicsViewPrivate::populateSceneDragDropEvent(pQVar4,aQStack_28);
    pQVar2 = (QObject *)FUN_4186e0fe(pQVar4 + 0x29c);
    QCoreApplication::sendEvent(pQVar2,(QEvent *)aQStack_28);
    bVar5 = (local_1e & 4) != 0;
    param_1[10] = (QDropEvent)((byte)param_1[10] & 0xfb | bVar5 << 2);
    if (bVar5) {
      uVar3 = QGraphicsSceneDragDropEvent::dropAction((QGraphicsSceneDragDropEvent *)aQStack_28);
      QDropEvent::setDropAction(param_1,uVar3);
    }
    if (*(int **)(pQVar4 + 0x2f4) != (int *)0x0) {
      (**(code **)(**(int **)(pQVar4 + 0x2f4) + 4))();
    }
    *(undefined4 *)(pQVar4 + 0x2f4) = 0;
    QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent
              ((QGraphicsSceneDragDropEvent *)aQStack_28);
  }
  return;
}
