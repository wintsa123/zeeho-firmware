// 功能：发出 QWidget 的 customContextMenuRequested 信号。
// 名称：customContextMenuRequested
// 地址：0x41880380
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::customContextMenuRequested(QPoint const&) */

void __thiscall QWidget::customContextMenuRequested(QWidget *this,QPoint *param_1)

{
  void *local_10;
  QPoint *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
