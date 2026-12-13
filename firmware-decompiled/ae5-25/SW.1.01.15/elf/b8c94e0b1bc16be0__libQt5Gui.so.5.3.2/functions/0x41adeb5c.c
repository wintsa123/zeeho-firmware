// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：screenAdded
// 地址：0x41adeb5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::screenAdded(QScreen*) */

void __thiscall QGuiApplication::screenAdded(QGuiApplication *this,QScreen *param_1)

{
  QScreen *local_14;
  void *local_10;
  QScreen **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
