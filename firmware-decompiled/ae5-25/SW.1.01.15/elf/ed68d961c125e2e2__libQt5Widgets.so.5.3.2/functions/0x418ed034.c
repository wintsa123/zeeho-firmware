// 功能：功能未能确认；可见对 QMenu::actionEvent、QWidget::setFixedSize 的调用。
// 名称：FUN_418ed034
// 地址：0x418ed034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ed034(QMenu *param_1,QActionEvent *param_2,undefined4 param_3)

{
  QMenu *pQStack_18;
  QActionEvent *pQStack_14;
  undefined4 uStack_10;

  pQStack_18 = param_1;
  pQStack_14 = param_2;
  uStack_10 = param_3;
  QMenu::actionEvent(param_1,param_2);
  (**(code **)(*(int *)param_1 + 0x38))((QSize *)&pQStack_18,param_1);
  QWidget::setFixedSize((QWidget *)param_1,(QSize *)&pQStack_18);
  return;
}
