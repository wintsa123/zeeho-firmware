// 功能：通过过程链接表转发对 QListWidgetItem::QListWidgetItem 的调用。
// 名称：QListWidgetItem
// 地址：0x41861b80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QListWidgetItem::QListWidgetItem
          (QListWidgetItem *this,QString *param_1,QListWidget *param_2,int param_3)

{
  QListWidgetItem(this,param_1,param_2,param_3);
  return;
}
