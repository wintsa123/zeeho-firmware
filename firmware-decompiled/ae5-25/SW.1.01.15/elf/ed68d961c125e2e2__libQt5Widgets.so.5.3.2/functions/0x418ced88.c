// 功能：发出 QDateTimeEdit 的 timeChanged 信号。
// 名称：timeChanged
// 地址：0x418ced88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::timeChanged(QTime const&) */

void __thiscall QDateTimeEdit::timeChanged(QDateTimeEdit *this,QTime *param_1)

{
  void *local_10;
  QTime *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
