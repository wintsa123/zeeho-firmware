// 功能：发出 QWidgetLineControl 的 displayTextChanged 信号。
// 名称：displayTextChanged
// 地址：0x41995ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::displayTextChanged(QString const&) */

void __thiscall QWidgetLineControl::displayTextChanged(QWidgetLineControl *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
