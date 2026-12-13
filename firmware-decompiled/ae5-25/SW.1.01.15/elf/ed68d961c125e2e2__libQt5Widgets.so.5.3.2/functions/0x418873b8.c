// 功能：QWidgetPrivate：设置 Enabled_helper。
// 名称：setEnabled_helper
// 地址：0x418873b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setEnabled_helper(bool) */

void __thiscall QWidgetPrivate::setEnabled_helper(QWidgetPrivate *this,bool param_1)

{
  uint uVar1;
  QWidget *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  QWidget *this_00;
  undefined4 uVar8;
  QEvent aQStack_2c [16];

  uVar7 = (uint)param_1;
  this_00 = *(QWidget **)(this + 4);
  if (((((uVar7 == 0) || (*(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0)) ||
       (*(int *)(*(int *)(this_00 + 4) + 8) == 0)) || (iVar3 = QWidget::isEnabled(), iVar3 != 0)) &&
     (uVar1 = FUN_418739be(this_00,0), uVar1 == uVar7)) {
    QWidget::setAttribute(this_00,0,uVar7 ^ 1);
    updateSystemBackground();
    if (uVar7 == 0) {
      pQVar2 = (QWidget *)QWidget::window(this_00);
      pQVar2 = (QWidget *)QWidget::focusWidget(pQVar2);
      if ((this_00 == pQVar2) &&
         (((*(int *)(*(int *)(this_00 + 4) + 8) != 0 && (iVar3 = QWidget::isEnabled(), iVar3 == 0))
          || (iVar3 = (**(code **)(*(int *)this_00 + 0xc4))(this_00,1), iVar3 == 0)))) {
        QWidget::clearFocus();
      }
      uVar8 = 0;
    }
    else {
      uVar8 = 0x20;
    }
    for (iVar3 = 0; iVar4 = FUN_4188ac06(this + 0xc), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      puVar5 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar3);
      iVar4 = FUN_4188a9ce(*puVar5);
      if ((iVar4 != 0) && (iVar6 = FUN_418739be(iVar4,uVar8), iVar6 == 0)) {
        setEnabled_helper(*(QWidgetPrivate **)(iVar4 + 4),param_1);
      }
    }
    iVar3 = FUN_418739be(this_00,0x26);
    if ((iVar3 != 0) || (*(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0)) {
      FUN_4189378c(this_00,0);
    }
    QEvent::QEvent(aQStack_2c,0x62);
    QCoreApplication::sendEvent((QObject *)this_00,aQStack_2c);
    QEvent::~QEvent(aQStack_2c);
  }
  return;
}
