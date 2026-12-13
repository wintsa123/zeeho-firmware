// 功能：调用 OnoffHelpWidget::settingChanged 处理状态变化。
// 名称：FUN_000a762c
// 地址：0xa762c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a762c(OnoffHelpWidget *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QVariant aQStack_28 [20];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == OnoffHelpWidget::settingChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == OnoffHelpWidget::disableIconClicked) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if ((code *)*puVar2 != OnoffHelpWidget::helpIconClicked) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 2;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    OnoffHelpWidget::settingChanged(param_1,uVar3,aQStack_28);
    goto LAB_000a76b8;
  case 1:
    OnoffHelpWidget::disableIconClicked(param_1,*(QStandardItem **)param_4[1]);
    break;
  case 2:
    OnoffHelpWidget::helpIconClicked(param_1,*(QStandardItem **)param_4[1]);
    break;
  case 3:
    OnoffHelpWidget::onoffStateChanged(SUB41(param_1,0));
    break;
  case 4:
    OnoffHelpWidget::disableButtonClicked(param_1);
    break;
  case 5:
    OnoffHelpWidget::helpClicked(param_1);
    break;
  case 6:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    OnoffHelpWidget::itemDataChanged(param_1,uVar3,aQStack_28,*(undefined1 *)param_4[3]);
LAB_000a76b8:
    QVariant::~QVariant(aQStack_28);
  }
  return;
}
