// 功能：发出 QDockWidget 的 allowedAreasChanged 信号。
// 名称：allowedAreasChanged
// 地址：0x418d4b38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::allowedAreasChanged(QFlags<Qt::DockWidgetArea>) */

void __thiscall QDockWidget::allowedAreasChanged(QDockWidget *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
