// 功能：通过过程链接表转发对 QTableWidget::currentItemChanged 的调用。
// 名称：currentItemChanged
// 地址：0x41864b54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTableWidget::currentItemChanged
          (QTableWidget *this,QTableWidgetItem *param_1,QTableWidgetItem *param_2)

{
  currentItemChanged(this,param_1,param_2);
  return;
}
