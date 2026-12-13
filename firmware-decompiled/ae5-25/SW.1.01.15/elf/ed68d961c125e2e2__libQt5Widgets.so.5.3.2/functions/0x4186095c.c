// 功能：通过过程链接表转发对 QTabWidget::insertTab 的调用。
// 名称：insertTab
// 地址：0x4186095c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTabWidget::insertTab(QTabWidget *this,int param_1,QWidget *param_2,QIcon *param_3,QString *param_4)

{
  insertTab(this,param_1,param_2,param_3,param_4);
  return;
}
