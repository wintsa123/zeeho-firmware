// 功能：调用 QDateTimeEdit::dateTimeChanged 处理状态变化。
// 名称：FUN_418d0976
// 地址：0x418d0976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d0976(QDateTimeEdit *param_1,undefined4 param_2,int param_3)

{
  switch(param_2) {
  case 0:
    QDateTimeEdit::dateTimeChanged(param_1,*(QDateTime **)(param_3 + 4));
    return;
  case 1:
    QDateTimeEdit::timeChanged(param_1,*(QTime **)(param_3 + 4));
    return;
  case 2:
    QDateTimeEdit::dateChanged(param_1,*(QDate **)(param_3 + 4));
    return;
  case 3:
    QDateTimeEdit::setDateTime((QDateTime *)param_1);
    return;
  case 4:
    QDateTimeEdit::setDate(param_1,*(QDate **)(param_3 + 4));
    return;
  case 5:
    QDateTimeEdit::setTime(param_1,*(QTime **)(param_3 + 4));
    return;
  case 6:
    FUN_418cf7b2(*(undefined4 *)(param_1 + 4),0);
    return;
  default:
    return;
  }
}
