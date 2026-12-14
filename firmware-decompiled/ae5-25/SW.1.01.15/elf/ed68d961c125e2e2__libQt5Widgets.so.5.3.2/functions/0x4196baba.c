// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsScene::items、FUN_4195ff1a、QGraphicsItem::isPanel、QGraphicsItem::isBlockedByModalPanel、FUN_41971752，操作全局量 LAB_4196bc20，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196baba
// 地址：0x4196baba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196baba(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  QGraphicsSceneHoverEvent *pQVar4;
  int iVar5;
  undefined4 uVar6;
  QGraphicsItem **ppQVar7;
  int local_4c;
  undefined4 *local_48;
  int local_44;
  QGraphicsItem *local_40;
  QGraphicsItem *local_3c [3];
  QGraphicsSceneHoverEvent aQStack_30 [16];

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x9c);
  if (param_3 != 0) {
    *(int *)(*(int *)(param_2 + 4) + 0x9c) = param_3;
  }
  iVar5 = 0;
  local_48 = &QHashData::shared_null;
  local_4c = param_2;
  QGraphicsScene::items((QGraphicsScene *)&local_44,uVar1,1);
  while( true ) {
    if (*(int *)(local_44 + 0xc) - *(int *)(local_44 + 8) <= iVar5) break;
    puVar2 = (undefined4 *)FUN_4195ff1a((QGraphicsScene *)&local_44,iVar5);
    local_3c[0] = (QGraphicsItem *)*puVar2;
    iVar3 = QGraphicsItem::isPanel(local_3c[0]);
    if ((iVar3 != 0) &&
       (iVar3 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_3c[0]), iVar3 != 0)) {
      FUN_41971752(aQStack_30,&local_48,local_3c);
    }
    iVar5 = iVar5 + 1;
  }
  if (param_3 != 0) {
    *(undefined4 *)(*(int *)(local_4c + 4) + 0x9c) = uVar6;
    FUN_41972098(param_1 + 0x194,&local_4c);
  }
  FUN_41970a62(param_1 + 0x194,&local_4c);
  iVar5 = FUN_4195ffbe(param_1 + 0xe8);
  if (iVar5 == 0) {
    QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent(aQStack_30,0);
    QGraphicsSceneHoverEvent::setScenePos(aQStack_30,(QPointF *)(param_1 + 0xec));
    FUN_4196b714(param_1,aQStack_30);
    QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent(aQStack_30);
  }
  iVar5 = FUN_4195ffbe(param_1 + 0xd0);
  if ((iVar5 == 0) && ((int)((uint)*(byte *)(param_1 + 0x69) << 0x1c) < 0)) {
    puVar2 = (undefined4 *)FUN_41972108(param_1 + 0xd0);
    ppQVar7 = (QGraphicsItem **)*puVar2;
    iVar5 = QGraphicsItem::isBlockedByModalPanel(ppQVar7);
    if (iVar5 != 0) {
      FUN_4196a808(param_1,ppQVar7,0);
    }
  }
  iVar5 = 0;
  QEvent::QEvent((QEvent *)local_3c,0x67);
  QEvent::QEvent((QEvent *)aQStack_30,0x68);
  do {
    if (*(int *)(local_44 + 0xc) - *(int *)(local_44 + 8) <= iVar5) {
      QEvent::~QEvent((QEvent *)aQStack_30);
      QEvent::~QEvent((QEvent *)local_3c);
      FUN_4195fe68((QGraphicsScene *)&local_44);
      FUN_419600fc(&local_48);
      return;
    }
    puVar2 = (undefined4 *)FUN_4195ff1a((QGraphicsScene *)&local_44,iVar5);
    local_40 = (QGraphicsItem *)*puVar2;
    iVar3 = QGraphicsItem::isPanel(local_40);
    if (iVar3 != 0) {
      iVar3 = FUN_41971820(&local_48,&local_40);
      if ((iVar3 == 0) &&
         (iVar3 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_40), iVar3 != 0)) {
        pQVar4 = (QGraphicsSceneHoverEvent *)local_3c;
      }
      else {
        iVar3 = FUN_41971820(&local_48,&local_40);
        if ((iVar3 == 0) ||
           (iVar3 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_40), iVar3 != 0))
        goto LAB_4196bc20;
        pQVar4 = aQStack_30;
      }
      FUN_41969706(param_1,local_40,pQVar4);
    }
LAB_4196bc20:
    iVar5 = iVar5 + 1;
  } while( true );
}
