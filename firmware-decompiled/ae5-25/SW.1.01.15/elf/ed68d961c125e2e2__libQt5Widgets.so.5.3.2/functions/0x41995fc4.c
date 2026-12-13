// 功能：发出 QWidgetLineControl 的 updateNeeded 信号。
// 名称：updateNeeded
// 地址：0x41995fc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::updateNeeded(QRect const&) */

void __thiscall QWidgetLineControl::updateNeeded(QWidgetLineControl *this,QRect *param_1)

{
  void *local_10;
  QRect *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
