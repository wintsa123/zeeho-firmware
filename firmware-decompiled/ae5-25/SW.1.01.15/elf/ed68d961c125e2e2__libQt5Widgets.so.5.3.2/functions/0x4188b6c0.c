// 功能：QWidgetAction：设置 DefaultWidget。
// 名称：setDefaultWidget
// 地址：0x4188b6c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::setDefaultWidget(QWidget*) */

void __thiscall QWidgetAction::setDefaultWidget(QWidgetAction *this,QWidget *param_1)

{
  byte bVar1;
  QWidget *pQVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar3 = iVar4 + 0x94;
  pQVar2 = (QWidget *)FUN_4186e0fe(iVar3);
  if ((param_1 != pQVar2) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xa0) << 0x1f))) {
    if (pQVar2 != (QWidget *)0x0) {
      (**(code **)(*(int *)pQVar2 + 0x10))();
    }
    FUN_4186e10c(iVar3,param_1);
    if (param_1 != (QWidget *)0x0) {
      if (*(int *)(*(int *)(param_1 + 0x14) + 4) << 0xf < 0) {
        bVar1 = QWidget::testAttribute_helper(param_1,0x45);
        bVar1 = bVar1 ^ 1;
      }
      else {
        bVar1 = true;
      }
      QAction::setVisible((QAction *)this,(bool)bVar1);
      pQVar2 = (QWidget *)FUN_4186e0fe(iVar3);
      QWidget::hide(pQVar2);
      pQVar2 = (QWidget *)FUN_4186e0fe(iVar3);
      QWidget::setParent(pQVar2,(QWidget *)0x0);
      *(byte *)(iVar4 + 0xa0) = *(byte *)(iVar4 + 0xa0) & 0xfe;
      iVar4 = QAction::isEnabled((QAction *)this);
      if (iVar4 == 0) {
        pQVar2 = (QWidget *)FUN_4186e0fe(iVar3);
        QWidget::setEnabled(pQVar2,false);
        return;
      }
    }
  }
  return;
}
