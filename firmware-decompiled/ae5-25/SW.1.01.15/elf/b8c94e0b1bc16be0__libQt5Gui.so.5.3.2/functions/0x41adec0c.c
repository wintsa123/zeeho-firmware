// 功能：发出 QGuiApplication 的 applicationStateChanged 信号。
// 名称：applicationStateChanged
// 地址：0x41adec0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::applicationStateChanged(Qt::ApplicationState) */

void __thiscall QGuiApplication::applicationStateChanged(QGuiApplication *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
