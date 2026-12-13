// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：mapped
// 地址：0x415af290
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::mapped(QWidget*) */

void __thiscall QSignalMapper::mapped(QSignalMapper *this,QWidget *param_1)

{
  QWidget *local_14;
  void *local_10;
  QWidget **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
