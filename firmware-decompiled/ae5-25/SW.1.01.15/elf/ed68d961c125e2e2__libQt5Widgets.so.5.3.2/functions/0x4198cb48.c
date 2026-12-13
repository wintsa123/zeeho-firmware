// 功能：功能未能确认；可见对 QMouseEvent::QMouseEvent、QGraphicsSceneMouseEvent::screenPos 的调用。
// 名称：FUN_4198cb48
// 地址：0x4198cb48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMouseEvent * FUN_4198cb48(QGraphicsSceneMouseEvent *param_1)

{
  QMouseEvent *pQVar1;
  undefined4 *puVar2;
  QGraphicsSceneMouseEvent *pQVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar4 = (uint)*(ushort *)(param_1 + 8);
  if (uVar4 == 5) {
LAB_4198cb5e:
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    uVar7 = *(undefined4 *)(param_1 + 0xc);
    local_28 = 0;
    local_24 = 0;
    pQVar1 = operator_new(0x40);
    pQVar3 = param_1 + 0x24;
    puVar2 = &local_28;
    param_1 = param_1 + 0x1c;
LAB_4198cb88:
    QMouseEvent::QMouseEvent(pQVar1,uVar4,puVar2,param_1,pQVar3,uVar5,uVar6,uVar7);
  }
  else {
    if (uVar4 < 6) {
      if (uVar4 - 2 < 2) goto LAB_4198cb5e;
    }
    else if (uVar4 - 0x9b < 3) {
      if (uVar4 == 0x9c) {
        uVar4 = 2;
      }
      else if (uVar4 == 0x9d) {
        uVar4 = 3;
      }
      else {
        uVar4 = 5;
      }
      pQVar3 = (QGraphicsSceneMouseEvent *)&local_28;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      QGraphicsSceneMouseEvent::screenPos();
      FUN_41873984(pQVar3,auStack_40);
      uVar5 = QGraphicsSceneMouseEvent::button(param_1);
      uVar6 = QGraphicsSceneMouseEvent::buttons(param_1);
      uVar7 = QGraphicsSceneMouseEvent::modifiers(param_1);
      pQVar1 = operator_new(0x40);
      param_1 = (QGraphicsSceneMouseEvent *)&local_30;
      puVar2 = &local_38;
      goto LAB_4198cb88;
    }
    pQVar1 = (QMouseEvent *)0x0;
  }
  return pQVar1;
}
