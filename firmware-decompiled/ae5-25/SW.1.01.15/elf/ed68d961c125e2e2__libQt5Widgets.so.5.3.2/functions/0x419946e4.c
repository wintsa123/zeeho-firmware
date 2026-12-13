// 功能：发出 QMainWindow 的 iconSizeChanged 信号。
// 名称：iconSizeChanged
// 地址：0x419946e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::iconSizeChanged(QSize const&) */

void __thiscall QMainWindow::iconSizeChanged(QMainWindow *this,QSize *param_1)

{
  void *local_10;
  QSize *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
