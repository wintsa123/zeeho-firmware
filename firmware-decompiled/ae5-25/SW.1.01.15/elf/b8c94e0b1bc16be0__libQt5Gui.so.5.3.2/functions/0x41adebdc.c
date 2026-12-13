// 功能：发出 QGuiApplication 的 focusWindowChanged 信号。
// 名称：focusWindowChanged
// 地址：0x41adebdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::focusWindowChanged(QWindow*) */

void __thiscall QGuiApplication::focusWindowChanged(QGuiApplication *this,QWindow *param_1)

{
  QWindow *local_14;
  void *local_10;
  QWindow **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
