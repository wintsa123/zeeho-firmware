// 功能：发出 QDockWidget 的 featuresChanged 信号。
// 名称：featuresChanged
// 地址：0x418d4ad8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::featuresChanged(QFlags<QDockWidget::DockWidgetFeature>) */

void __thiscall QDockWidget::featuresChanged(QDockWidget *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
