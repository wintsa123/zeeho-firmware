// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemActivated
// 地址：0x41948860
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::itemActivated(QListWidgetItem*) */

void __thiscall QListWidget::itemActivated(QListWidget *this,QListWidgetItem *param_1)

{
  QListWidgetItem *local_14;
  void *local_10;
  QListWidgetItem **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
