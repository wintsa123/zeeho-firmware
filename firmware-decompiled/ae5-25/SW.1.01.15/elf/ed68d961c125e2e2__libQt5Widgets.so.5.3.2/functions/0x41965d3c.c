// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QGraphicsProxyWidget::dragMoveEvent、FUN_4186e0fe、QGraphicsSceneDragDropEvent::pos、FUN_4187399e、QWidget::childAt，操作全局量 LAB_41965e76、LAB_41965f3a，根据条件分支处理，包含循环遍历。
// 名称：dragMoveEvent
// 地址：0x41965d3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::dragMoveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dragMoveEvent(QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  QObject *pQVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 local_90;
  int local_88 [2];
  int local_80;
  int local_7c;
  undefined1 auStack_78 [8];
  QDragLeaveEvent aQStack_70 [12];
  undefined8 local_64;
  byte local_5a;
  undefined4 local_44;

  iVar8 = *(int *)(this + 0xc);
  piVar9 = (int *)(iVar8 + 0xfc);
  iVar1 = FUN_4186e0fe(piVar9);
  if (iVar1 != 0) {
    local_90 = QGraphicsSceneDragDropEvent::pos(param_1);
    param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb);
    pQVar2 = (QWidget *)FUN_4186e0fe(piVar9);
    FUN_4187399e((QPoint *)&local_64,&local_90);
    uVar3 = QWidget::childAt(pQVar2,(QPoint *)&local_64);
    FUN_41873a02(local_88,uVar3);
    iVar1 = FUN_4186e0fe(local_88);
    if (iVar1 != 0) {
      piVar9 = local_88;
    }
    local_80 = *piVar9;
    local_7c = piVar9[1];
    if (local_80 != 0) {
      FUN_4186dfd8();
    }
    while (iVar1 = FUN_4186e0fe(&local_80), iVar1 != 0) {
      iVar1 = QWidget::isEnabled();
      if (iVar1 != 0) {
        pQVar2 = (QWidget *)FUN_4186e0fe(&local_80);
        iVar1 = QWidget::acceptDrops(pQVar2);
        if (iVar1 != 0) {
          uVar3 = FUN_4186e0fe(&local_80);
          uVar10 = FUN_4196453a(iVar8,&local_90,uVar3);
          local_64 = uVar10;
          FUN_4187399e(auStack_78,(QPoint *)&local_64);
          iVar1 = FUN_4186e0fe(&local_80);
          if (*(int *)(iVar8 + 0x114) != iVar1) {
            uVar3 = QGraphicsSceneDragDropEvent::possibleActions(param_1);
            uVar4 = QGraphicsSceneDragDropEvent::mimeData(param_1);
            uVar5 = QGraphicsSceneDragDropEvent::buttons(param_1);
            uVar6 = QGraphicsSceneDragDropEvent::modifiers(param_1);
            QDragEnterEvent::QDragEnterEvent
                      ((QDragEnterEvent *)&local_64,auStack_78,uVar3,uVar4,uVar5,uVar6);
            uVar3 = QGraphicsSceneDragDropEvent::proposedAction(param_1);
            QDropEvent::setDropAction((QPoint *)&local_64,uVar3);
            pQVar7 = (QObject *)FUN_4186e0fe(&local_80);
            QCoreApplication::sendEvent(pQVar7,(QEvent *)&local_64);
            param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb | local_5a & 4);
            QGraphicsSceneDragDropEvent::setDropAction(param_1,local_44);
            if (-1 < (int)((uint)(byte)param_1[10] << 0x1d)) {
              QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)&local_64);
              goto LAB_41965e76;
            }
            uVar3 = QGraphicsSceneDragDropEvent::dropAction(param_1);
            *(undefined4 *)(iVar8 + 0x118) = uVar3;
            if (*(int *)(iVar8 + 0x114) != 0) {
              QDragLeaveEvent::QDragLeaveEvent(aQStack_70);
              QCoreApplication::sendEvent(*(QObject **)(iVar8 + 0x114),(QEvent *)aQStack_70);
              QDragLeaveEvent::~QDragLeaveEvent(aQStack_70);
            }
            uVar3 = FUN_4186e0fe(&local_80);
            *(undefined4 *)(iVar8 + 0x114) = uVar3;
            QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)&local_64);
          }
          uVar3 = QGraphicsSceneDragDropEvent::possibleActions(param_1);
          uVar4 = QGraphicsSceneDragDropEvent::mimeData(param_1);
          uVar5 = QGraphicsSceneDragDropEvent::buttons(param_1);
          uVar6 = QGraphicsSceneDragDropEvent::modifiers(param_1);
          QDragMoveEvent::QDragMoveEvent
                    ((QDragMoveEvent *)&local_64,auStack_78,uVar3,uVar4,uVar5,uVar6,0x3d);
          QGraphicsSceneDragDropEvent::setDropAction(param_1,*(undefined4 *)(iVar8 + 0x118));
          pQVar7 = (QObject *)FUN_4186e0fe(&local_80);
          QCoreApplication::sendEvent(pQVar7,(QEvent *)&local_64);
          param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb | local_5a & 4);
          QGraphicsSceneDragDropEvent::setDropAction(param_1,local_44);
          if ((int)((uint)(byte)param_1[10] << 0x1d) < 0) {
            uVar3 = QGraphicsSceneDragDropEvent::dropAction(param_1);
            *(undefined4 *)(iVar8 + 0x118) = uVar3;
          }
          QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)&local_64);
          goto LAB_41965f3a;
        }
      }
LAB_41965e76:
      iVar1 = FUN_4186e0fe(&local_80);
      FUN_4186e10c(&local_80,*(undefined4 *)(*(int *)(iVar1 + 4) + 8));
    }
    if (*(int *)(iVar8 + 0x114) != 0) {
      QDragLeaveEvent::QDragLeaveEvent((QDragLeaveEvent *)&local_64);
      QCoreApplication::sendEvent(*(QObject **)(iVar8 + 0x114),(QEvent *)&local_64);
      *(undefined4 *)(iVar8 + 0x114) = 0;
      QDragLeaveEvent::~QDragLeaveEvent((QDragLeaveEvent *)&local_64);
    }
    QGraphicsSceneDragDropEvent::setDropAction(param_1,0);
LAB_41965f3a:
    FUN_4186e0e4(&local_80);
    FUN_4186e0e4(local_88);
  }
  return;
}
