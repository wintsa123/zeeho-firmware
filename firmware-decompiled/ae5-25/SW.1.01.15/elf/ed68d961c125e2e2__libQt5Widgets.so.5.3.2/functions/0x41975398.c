// 功能：QGraphicsSceneMouseEvent：设置 ButtonDownScreenPos。
// 名称：setButtonDownScreenPos
// 地址：0x41975398
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::setButtonDownScreenPos(Qt::MouseButton, QPoint const&) */

void __thiscall
QGraphicsSceneMouseEvent::setButtonDownScreenPos
          (QGraphicsSceneMouseEvent *this,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(this + 0xc);
  if (1 < **(uint **)(iVar8 + 0x44)) {
    iVar1 = QMapDataBase::createData();
    iVar2 = *(int *)(*(int *)(iVar8 + 0x44) + 0xc);
    if (iVar2 != 0) {
      puVar3 = (uint *)FUN_41972720(iVar2,iVar1);
      uVar7 = *puVar3;
      *(uint **)(iVar1 + 0xc) = puVar3;
      *puVar3 = uVar7 & 3 | iVar1 + 8U;
    }
    iVar2 = FUN_4186e0b6(*(undefined4 *)(iVar8 + 0x44));
    if (iVar2 == 0) {
      FUN_41971318(*(undefined4 *)(iVar8 + 0x44));
    }
    *(int *)(iVar8 + 0x44) = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar4 = *(int *)(iVar8 + 0x44);
  iVar8 = 0;
  iVar1 = iVar4 + 8;
  iVar2 = *(int *)(iVar4 + 0xc);
  while (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < param_2) {
      iVar5 = *(int *)(iVar2 + 8);
    }
    else {
      iVar5 = *(int *)(iVar2 + 4);
      iVar8 = iVar2;
    }
    iVar1 = iVar2;
    iVar2 = iVar5;
  }
  if ((iVar8 == 0) || (param_2 < *(uint *)(iVar8 + 0xc))) {
    iVar8 = QMapDataBase::createNode(iVar4,0x18,(QMapNodeBase *)0x4,SUB41(iVar1,0));
    *(uint *)(iVar8 + 0xc) = param_2;
    uVar6 = param_3[1];
    *(undefined4 *)(iVar8 + 0x10) = *param_3;
    *(undefined4 *)(iVar8 + 0x14) = uVar6;
  }
  else {
    uVar6 = param_3[1];
    *(undefined4 *)(iVar8 + 0x10) = *param_3;
    *(undefined4 *)(iVar8 + 0x14) = uVar6;
  }
  return;
}
