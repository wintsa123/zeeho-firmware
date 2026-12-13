// 功能：发出 QDateTimeEdit 的 dateChanged 信号。
// 名称：dateChanged
// 地址：0x418cedb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::dateChanged(QDate const&) */

void __thiscall QDateTimeEdit::dateChanged(QDateTimeEdit *this,QDate *param_1)

{
  void *local_10;
  QDate *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
