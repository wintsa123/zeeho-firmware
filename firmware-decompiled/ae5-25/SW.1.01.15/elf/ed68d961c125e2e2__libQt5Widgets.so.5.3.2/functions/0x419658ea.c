// 功能：功能未能确认；可见对 QVariant::toPoint、QWidget::move 的调用。
// 名称：itemChange
// 地址：0x419658ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::itemChange(QGraphicsItem::GraphicsItemChange, QVariant const&) */

undefined4
QGraphicsProxyWidget::itemChange
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  QPoint *pQVar2;
  int *piVar3;
  undefined4 uVar4;
  QWidget *this;
  byte bVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;

  iVar6 = *(int *)(param_2 + 0xc);
  uVar8 = param_1;
  iVar9 = param_2;
  switch(param_3) {
  case 0:
    if ((*(byte *)(iVar6 + 0x11c) & 3) != 0) goto switchD_419658fc_caseD_1;
    bVar5 = *(byte *)(iVar6 + 0x11c) & 0xfc | 1;
    break;
  default:
    goto switchD_419658fc_caseD_1;
  case 2:
    if ((*(byte *)(iVar6 + 0x11c) & 0x30) != 0) goto switchD_419658fc_caseD_1;
    bVar5 = *(byte *)(iVar6 + 0x11c) & 0xcf | 0x10;
    break;
  case 3:
    if ((*(byte *)(iVar6 + 0x11c) & 0xc0) != 0) goto switchD_419658fc_caseD_1;
    bVar5 = *(byte *)(iVar6 + 0x11c) & 0x3f | 0x40;
    goto LAB_419659d0;
  case 9:
    pQVar2 = (QPoint *)FUN_4186e0fe(iVar6 + 0xfc);
    if (pQVar2 != (QPoint *)0x0) {
      if ((*(byte *)(iVar6 + 0x11c) & 3) == 2) goto switchD_419658fc_caseD_1;
      ::QVariant::toPoint();
      QWidget::move(pQVar2);
    }
    if ((*(byte *)(iVar6 + 0x11c) & 3) != 1) goto switchD_419658fc_caseD_1;
    bVar5 = *(byte *)(iVar6 + 0x11c) & 0xfc;
    break;
  case 0xc:
    piVar3 = (int *)FUN_4186e0fe(iVar6 + 0xfc);
    if (piVar3 != (int *)0x0) {
      if ((*(byte *)(iVar6 + 0x11c) & 0x30) == 0x20) goto switchD_419658fc_caseD_1;
      pcVar7 = *(code **)(*piVar3 + 0x34);
      uVar4 = QGraphicsItem::isVisible((QGraphicsItem *)(param_2 + 8));
      (*pcVar7)(piVar3,uVar4);
    }
    if ((*(byte *)(iVar6 + 0x11c) & 0x30) != 0x10) goto switchD_419658fc_caseD_1;
    bVar5 = *(byte *)(iVar6 + 0x11c) & 0xcf;
    break;
  case 0xd:
    this = (QWidget *)FUN_4186e0fe(iVar6 + 0xfc);
    if (this != (QWidget *)0x0) {
      if ((*(byte *)(iVar6 + 0x11c) & 0xc0) == 0x80) goto switchD_419658fc_caseD_1;
      bVar1 = (bool)QGraphicsItem::isEnabled((QGraphicsItem *)(param_2 + 8));
      QWidget::setEnabled(this,bVar1);
    }
    if ((*(byte *)(iVar6 + 0x11c) & 0xc0) != 0x40) goto switchD_419658fc_caseD_1;
    bVar5 = *(byte *)(iVar6 + 0x11c) & 0x3f;
LAB_419659d0:
    *(byte *)(iVar6 + 0x11c) = bVar5;
    goto switchD_419658fc_caseD_1;
  }
  *(byte *)(iVar6 + 0x11c) = bVar5;
switchD_419658fc_caseD_1:
  QGraphicsWidget::itemChange(param_1,param_2,param_3,param_4,uVar8,iVar9);
  return param_1;
}
