// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemDoubleClicked
// 地址：0x4194bee4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::itemDoubleClicked(QTableWidgetItem*) */

void __thiscall QTableWidget::itemDoubleClicked(QTableWidget *this,QTableWidgetItem *param_1)

{
  QTableWidgetItem *local_14;
  void *local_10;
  QTableWidgetItem **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
