// 功能：发出 QListWidget 的 itemChanged 信号。
// 名称：itemChanged
// 地址：0x419488c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::itemChanged(QListWidgetItem*) */

void __thiscall QListWidget::itemChanged(QListWidget *this,QListWidgetItem *param_1)

{
  QListWidgetItem *local_14;
  void *local_10;
  QListWidgetItem **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
