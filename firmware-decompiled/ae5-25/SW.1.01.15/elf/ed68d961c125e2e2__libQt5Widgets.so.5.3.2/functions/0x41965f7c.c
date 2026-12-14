// 功能：实现 dropEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::dropEvent、FUN_4186e0fe、QGraphicsSceneDragDropEvent::pos、FUN_4196453a、FUN_4187399e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dropEvent
// 地址：0x41965f7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::dropEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dropEvent(QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_5c [8];
  undefined8 local_54;
  undefined8 local_4c;
  byte local_42;

  iVar6 = *(int *)(this + 0xc);
  iVar1 = FUN_4186e0fe(iVar6 + 0xfc);
  if ((iVar1 != 0) && (*(int *)(iVar6 + 0x114) != 0)) {
    local_54 = QGraphicsSceneDragDropEvent::pos(param_1);
    local_4c = FUN_4196453a(iVar6,&local_54,*(undefined4 *)(iVar6 + 0x114));
    FUN_4187399e(auStack_5c,(QEvent *)&local_4c);
    FUN_41873984(&local_54,auStack_5c);
    uVar2 = QGraphicsSceneDragDropEvent::possibleActions(param_1);
    uVar3 = QGraphicsSceneDragDropEvent::mimeData(param_1);
    uVar4 = QGraphicsSceneDragDropEvent::buttons(param_1);
    uVar5 = QGraphicsSceneDragDropEvent::modifiers(param_1);
    QDropEvent::QDropEvent((QDropEvent *)&local_4c,&local_54,uVar2,uVar3,uVar4,uVar5,0x3f);
    QCoreApplication::sendEvent(*(QObject **)(iVar6 + 0x114),(QEvent *)&local_4c);
    param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb | local_42 & 4);
    *(undefined4 *)(iVar6 + 0x114) = 0;
    QDropEvent::~QDropEvent((QDropEvent *)&local_4c);
  }
  return;
}
