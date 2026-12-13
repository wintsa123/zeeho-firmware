// 功能：功能未能确认；DialogConnect RightLongOperator 中可见请求重绘。
// 名称：RightLongOperator
// 地址：0x13625e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::RightLongOperator(int, OperatorWidget*) */

void DialogConnect::RightLongOperator(int param_1,OperatorWidget *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x44) == 1) {
    AcceptCall((DialogConnect *)param_1,(_BTAddr *)(param_1 + 0x90));
    QWidget::update();
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    FUN_00135a68(iVar1 + 0x88);
    return;
  }
  return;
}
