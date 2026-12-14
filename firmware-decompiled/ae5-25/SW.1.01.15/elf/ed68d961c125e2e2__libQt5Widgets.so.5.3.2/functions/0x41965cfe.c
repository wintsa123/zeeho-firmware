// 功能：实现 dragLeaveEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::dragLeaveEvent、FUN_4186e0fe、QDragLeaveEvent::QDragLeaveEvent、QCoreApplication::sendEvent、QDragLeaveEvent::~QDragLeaveEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dragLeaveEvent
// 地址：0x41965cfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::dragLeaveEvent(QGraphicsSceneDragDropEvent*) */

void QGraphicsProxyWidget::dragLeaveEvent(QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;
  int iVar2;
  QDragLeaveEvent aQStack_1c [16];

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_4186e0fe(iVar2 + 0xfc);
  if ((iVar1 != 0) && (*(int *)(iVar2 + 0x114) != 0)) {
    QDragLeaveEvent::QDragLeaveEvent(aQStack_1c);
    QCoreApplication::sendEvent(*(QObject **)(iVar2 + 0x114),(QEvent *)aQStack_1c);
    *(undefined4 *)(iVar2 + 0x114) = 0;
    QDragLeaveEvent::~QDragLeaveEvent(aQStack_1c);
  }
  return;
}
