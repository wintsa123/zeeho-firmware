// 功能：通过过程链接表转发对 QComboBox::insertItem 的调用。
// 名称：insertItem
// 地址：0x4186ad84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QComboBox::insertItem(QComboBox *this,int param_1,QIcon *param_2,QString *param_3,QVariant *param_4)

{
  insertItem(this,param_1,param_2,param_3,param_4);
  return;
}
