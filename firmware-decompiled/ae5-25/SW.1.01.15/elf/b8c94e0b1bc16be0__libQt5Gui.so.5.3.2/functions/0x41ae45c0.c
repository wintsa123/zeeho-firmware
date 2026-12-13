// 功能：发出 QWindow 的 windowTitleChanged 信号。
// 名称：windowTitleChanged
// 地址：0x41ae45c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::windowTitleChanged(QString const&) */

void __thiscall QWindow::windowTitleChanged(QWindow *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
