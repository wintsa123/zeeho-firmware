// 功能：DialogConnect RightOperator 中可见隐藏控件、请求重绘。
// 名称：RightOperator
// 地址：0x13622c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::RightOperator(QSharedPointer<OperatorWidget>) */

void DialogConnect::RightOperator(DialogConnect *param_1)

{
  int iVar1;

  QWidget::hide();
  if (*(int *)(param_1 + 0x44) == 1) {
    AcceptCall(param_1,param_1 + 0x90);
    QWidget::update();
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    FUN_00135a68(iVar1 + 0x88);
    return;
  }
  return;
}
