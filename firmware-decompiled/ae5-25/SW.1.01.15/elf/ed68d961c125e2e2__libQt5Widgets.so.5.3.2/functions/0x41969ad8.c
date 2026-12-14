// 功能：实现 contextMenuEvent：处理相关业务逻辑；调用 QGraphicsScene::contextMenuEvent、QGraphicsSceneContextMenuEvent::screenPos、QGraphicsSceneContextMenuEvent::scenePos、QGraphicsSceneEvent::widget、FUN_419670b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：contextMenuEvent
// 地址：0x41969ad8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::contextMenuEvent(QGraphicsSceneContextMenuEvent*) */

void __thiscall
QGraphicsScene::contextMenuEvent(QGraphicsScene *this,QGraphicsSceneContextMenuEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QWidget *pQVar3;
  int iVar4;
  undefined4 uVar5;
  QGraphicsItemPrivate *this_00;
  undefined8 uVar6;
  undefined1 auStack_44 [4];
  undefined8 local_40;
  undefined8 local_38;
  undefined1 auStack_30 [4];
  int local_2c;
  int *local_28;

  uVar5 = *(undefined4 *)(this + 4);
  param_1[10] = (QGraphicsSceneContextMenuEvent)((byte)param_1[10] & 0xfb);
  QGraphicsSceneContextMenuEvent::screenPos();
  local_38 = QGraphicsSceneContextMenuEvent::scenePos(param_1);
  uVar1 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
  FUN_419670b0(auStack_44,uVar5,(QPointF *)&local_40,(QPointF *)&local_38,uVar1);
  FUN_419602ea(auStack_30,auStack_44);
  FUN_4195fe68(auStack_44);
  do {
    iVar2 = FUN_4195fff8(auStack_30);
    if (iVar2 == 0) {
      FUN_4195fe68(auStack_30);
      return;
    }
    iVar2 = *local_28;
    for (; local_2c != 0; local_2c = local_2c + -1) {
      this_00 = *(QGraphicsItemPrivate **)(iVar2 + 4);
      uVar6 = QGraphicsSceneContextMenuEvent::scenePos(param_1);
      local_40 = uVar6;
      pQVar3 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
      uVar6 = QGraphicsItemPrivate::genericMapFromScene(this_00,(QPointF *)&local_40,pQVar3);
      local_38 = uVar6;
      QGraphicsSceneContextMenuEvent::setPos(param_1,(QPointF *)&local_38);
      param_1[10] = (QGraphicsSceneContextMenuEvent)((byte)param_1[10] | 4);
      iVar4 = FUN_41969706(uVar5,iVar2,param_1);
      if ((iVar4 == 0) || ((int)((uint)(byte)param_1[10] << 0x1d) < 0)) break;
    }
    local_28 = local_28 + 1;
  } while( true );
}
