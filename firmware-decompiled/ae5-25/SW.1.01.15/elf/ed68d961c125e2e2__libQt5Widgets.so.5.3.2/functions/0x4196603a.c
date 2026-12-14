// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QGraphicsProxyWidget::focusNextPrevChild、FUN_4186e0fe、QWidget::focusWidget、FUN_419645c6、QWidget::setFocus，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x4196603a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::focusNextPrevChild(bool) */

int __thiscall QGraphicsProxyWidget::focusNextPrevChild(QGraphicsProxyWidget *this,bool param_1)

{
  QWidget *pQVar1;
  undefined4 uVar2;
  int *piVar3;
  QGraphicsItem *this_00;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(this + 0xc);
  pQVar1 = (QWidget *)FUN_4186e0fe(iVar4 + 0xfc);
  if ((pQVar1 != (QWidget *)0x0) && (*(int *)(iVar4 + 0x3c) != 0)) {
    if (param_1) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    uVar2 = QWidget::focusWidget(pQVar1);
    pQVar1 = (QWidget *)FUN_419645c6(iVar4,uVar2,param_1);
    if (pQVar1 != (QWidget *)0x0) {
      QWidget::setFocus(pQVar1,uVar6);
      return 1;
    }
  }
  this_00 = (QGraphicsItem *)(this + 8);
  iVar5 = *(int *)(this + 0xc);
  iVar4 = QGraphicsItem::isWindow(this_00);
  if ((iVar4 == 0) && (piVar3 = (int *)QGraphicsItem::parentWidget(this_00), piVar3 != (int *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x4197da4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,param_1);
    return iVar4;
  }
  if (*(QGraphicsScene **)(iVar5 + 0x3c) != (QGraphicsScene *)0x0) {
    iVar4 = QGraphicsScene::focusNextPrevChild(*(QGraphicsScene **)(iVar5 + 0x3c),param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = QGraphicsItem::isWindow(this_00);
    if (iVar4 != 0) {
      if (param_1) {
        uVar6 = 1;
      }
      else {
        uVar6 = 2;
      }
      QGraphicsItem::setFocus(this_00,uVar6);
      iVar4 = QGraphicsItem::hasFocus(this_00);
      return iVar4;
    }
  }
  return 0;
}
