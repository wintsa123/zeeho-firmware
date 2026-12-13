// 功能：发出 QMainWindow 的 toolButtonStyleChanged 信号。
// 名称：toolButtonStyleChanged
// 地址：0x4199470c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::toolButtonStyleChanged(Qt::ToolButtonStyle) */

void __thiscall QMainWindow::toolButtonStyleChanged(QMainWindow *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
