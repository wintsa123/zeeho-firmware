// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：actionTriggered
// 地址：0x419002f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::actionTriggered(QAction*) */

void __thiscall QToolBar::actionTriggered(QToolBar *this,QAction *param_1)

{
  QAction *local_14;
  void *local_10;
  QAction **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
