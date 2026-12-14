// 功能：DialogConnect::UpLongOperator：长按上键时取 Menu 单例并调用 FUN_00135a68(menu+0x88) 停止菜单定时器。
// 名称：UpLongOperator
// 地址：0x136076
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::UpLongOperator(int, OperatorWidget*) */

void DialogConnect::UpLongOperator(int param_1,OperatorWidget *param_2)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = Menu::GetInstance((QWidget *)0x0);
  FUN_00135a68((int)uVar1 + 0x88,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}
