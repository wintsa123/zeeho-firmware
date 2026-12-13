// 功能：发出 QDateEdit 的 userDateChanged 信号。
// 名称：userDateChanged
// 地址：0x418cee08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateEdit::userDateChanged(QDate const&) */

void __thiscall QDateEdit::userDateChanged(QDateEdit *this,QDate *param_1)

{
  void *local_10;
  QDate *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
