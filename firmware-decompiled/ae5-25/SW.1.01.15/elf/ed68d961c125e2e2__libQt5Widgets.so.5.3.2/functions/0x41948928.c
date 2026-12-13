// 功能：发出 QListWidget 的 currentTextChanged 信号。
// 名称：currentTextChanged
// 地址：0x41948928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::currentTextChanged(QString const&) */

void __thiscall QListWidget::currentTextChanged(QListWidget *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
