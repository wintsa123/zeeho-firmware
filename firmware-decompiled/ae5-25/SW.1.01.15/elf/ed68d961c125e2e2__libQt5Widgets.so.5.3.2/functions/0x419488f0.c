// 功能：发出 QListWidget 的 currentItemChanged 信号。
// 名称：currentItemChanged
// 地址：0x419488f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::currentItemChanged(QListWidgetItem*, QListWidgetItem*) */

void __thiscall
QListWidget::currentItemChanged(QListWidget *this,QListWidgetItem *param_1,QListWidgetItem *param_2)

{
  QListWidgetItem *local_20;
  QListWidgetItem *apQStack_1c [2];
  void *local_14;
  QListWidgetItem **local_10;
  QListWidgetItem **local_c;

  local_14 = (void *)0x0;
  local_10 = apQStack_1c;
  local_c = &local_20;
  local_20 = param_2;
  apQStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_14);
  return;
}
