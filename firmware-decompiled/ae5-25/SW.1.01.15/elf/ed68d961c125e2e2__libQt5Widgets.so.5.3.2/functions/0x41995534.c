// 功能：发出 QStackedWidget 的 currentChanged 信号。
// 名称：currentChanged
// 地址：0x41995534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::currentChanged(int) */

void __thiscall QStackedWidget::currentChanged(QStackedWidget *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
