// 功能：发出 QComboBox 的 editTextChanged 信号。
// 名称：editTextChanged
// 地址：0x418c8ff0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::editTextChanged(QString const&) */

void __thiscall QComboBox::editTextChanged(QComboBox *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
