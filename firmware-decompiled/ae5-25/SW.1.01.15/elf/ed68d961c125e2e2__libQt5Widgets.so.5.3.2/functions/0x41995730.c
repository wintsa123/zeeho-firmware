// 功能：发出 QStatusBar 的 messageChanged 信号。
// 名称：messageChanged
// 地址：0x41995730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::messageChanged(QString const&) */

void __thiscall QStatusBar::messageChanged(QStatusBar *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
