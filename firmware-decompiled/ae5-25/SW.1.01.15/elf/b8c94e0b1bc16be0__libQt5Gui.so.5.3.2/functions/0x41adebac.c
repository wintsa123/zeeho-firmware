// 功能：发出 QGuiApplication 的 focusObjectChanged 信号。
// 名称：focusObjectChanged
// 地址：0x41adebac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::focusObjectChanged(QObject*) */

void __thiscall QGuiApplication::focusObjectChanged(QGuiApplication *this,QObject *param_1)

{
  QObject *local_14;
  void *local_10;
  QObject **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
