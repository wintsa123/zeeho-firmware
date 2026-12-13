// 功能：发出 QToolBar 的 iconSizeChanged 信号。
// 名称：iconSizeChanged
// 地址：0x419003b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::iconSizeChanged(QSize const&) */

void __thiscall QToolBar::iconSizeChanged(QToolBar *this,QSize *param_1)

{
  void *local_10;
  QSize *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
