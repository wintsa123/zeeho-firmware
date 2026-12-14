// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QGraphicsScene::dragMoveEvent、FUN_4195ffbe、FUN_4196931c、FUN_419712ee、FUN_4197133a，操作全局量 LAB_4196d09e，根据条件分支处理，包含循环遍历。
// 名称：dragMoveEvent
// 地址：0x4196cf78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::dragMoveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsScene::dragMoveEvent(QGraphicsScene *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QGraphicsItem *this_00;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int local_54;
  undefined4 *local_50;
  QGraphicsSceneDragDropEvent aQStack_48 [10];
  byte local_3e;
  undefined8 local_38 [2];

  iVar4 = *(int *)(this + 4);
  param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb);
  iVar1 = FUN_4195ffbe(iVar4 + 0xd0);
  if (iVar1 == 0) {
    FUN_4196931c(iVar4);
    local_38[0]._0_4_ = *(undefined4 *)(iVar4 + 0xf4);
    *(undefined4 **)(iVar4 + 0xf4) = &QMapDataBase::shared_null;
    FUN_419712ee((QGraphicsSceneDragDropEvent *)local_38);
    local_38[0]._0_4_ = *(undefined4 *)(iVar4 + 0xf8);
    *(undefined4 **)(iVar4 + 0xf8) = &QMapDataBase::shared_null;
    FUN_419712ee((QGraphicsSceneDragDropEvent *)local_38);
    local_38[0]._0_4_ = *(undefined4 *)(iVar4 + 0xfc);
    *(undefined4 **)(iVar4 + 0xfc) = &QMapDataBase::shared_null;
    FUN_4197133a((QGraphicsSceneDragDropEvent *)local_38);
  }
  iVar1 = 0;
  QGraphicsSceneDragDropEvent::screenPos();
  local_38[0] = QGraphicsSceneDragDropEvent::scenePos(param_1);
  uVar2 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
  FUN_419670b0(auStack_5c,iVar4,aQStack_48,(QGraphicsSceneDragDropEvent *)local_38,uVar2);
  FUN_419602ea(auStack_58,auStack_5c);
  FUN_4195fe68(auStack_5c);
  do {
    iVar3 = FUN_4195fff8(auStack_58);
    if (iVar3 == 0) {
      FUN_4195fe68(auStack_58);
      if (iVar1 == 0) {
        if (*(int *)(iVar4 + 0xd8) != 0) {
          QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent
                    ((QGraphicsSceneDragDropEvent *)local_38,0xa6);
          FUN_41966c00(iVar4,(QGraphicsSceneDragDropEvent *)local_38,param_1);
          FUN_419697a8(iVar4,*(undefined4 *)(iVar4 + 0xd8),(QGraphicsSceneDragDropEvent *)local_38);
          *(undefined4 *)(iVar4 + 0xd8) = 0;
          QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent
                    ((QGraphicsSceneDragDropEvent *)local_38);
        }
        QGraphicsSceneDragDropEvent::setDropAction(param_1,0);
      }
      return;
    }
    this_00 = (QGraphicsItem *)*local_50;
    for (; local_54 != 0; local_54 = local_54 + -1) {
      iVar3 = QGraphicsItem::isEnabled(this_00);
      if (iVar3 != 0) {
        iVar3 = QGraphicsItem::acceptDrops(this_00);
        if (iVar3 != 0) {
          if (*(QGraphicsItem **)(iVar4 + 0xd8) != this_00) {
            QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent(aQStack_48,0xa4);
            FUN_41966c00(iVar4,aQStack_48,param_1);
            uVar2 = QGraphicsSceneDragDropEvent::proposedAction(param_1);
            QGraphicsSceneDragDropEvent::setDropAction(aQStack_48,uVar2);
            FUN_419697a8(iVar4,this_00,aQStack_48);
            param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb | local_3e & 4);
            uVar2 = QGraphicsSceneDragDropEvent::dropAction(aQStack_48);
            QGraphicsSceneDragDropEvent::setDropAction(param_1,uVar2);
            if (-1 < (int)((uint)(byte)param_1[10] << 0x1d)) {
              QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent(aQStack_48);
              goto LAB_4196d09e;
            }
            uVar2 = QGraphicsSceneDragDropEvent::dropAction(param_1);
            *(undefined4 *)(iVar4 + 0xe0) = uVar2;
            if (*(int *)(iVar4 + 0xd8) != 0) {
              QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent
                        ((QGraphicsSceneDragDropEvent *)local_38,0xa6);
              FUN_41966c00(iVar4,(QGraphicsSceneDragDropEvent *)local_38,param_1);
              FUN_419697a8(iVar4,*(undefined4 *)(iVar4 + 0xd8),
                           (QGraphicsSceneDragDropEvent *)local_38);
              QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent
                        ((QGraphicsSceneDragDropEvent *)local_38);
            }
            *(QGraphicsItem **)(iVar4 + 0xd8) = this_00;
            QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent(aQStack_48);
          }
          QGraphicsSceneDragDropEvent::setDropAction(param_1,*(undefined4 *)(iVar4 + 0xe0));
          param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] | 4);
          FUN_419697a8(iVar4,this_00,param_1);
          iVar1 = iVar3;
          if ((int)((uint)(byte)param_1[10] << 0x1d) < 0) {
            uVar2 = QGraphicsSceneDragDropEvent::dropAction(param_1);
            *(undefined4 *)(iVar4 + 0xe0) = uVar2;
          }
          break;
        }
      }
LAB_4196d09e:
    }
    local_50 = local_50 + 1;
  } while( true );
}
