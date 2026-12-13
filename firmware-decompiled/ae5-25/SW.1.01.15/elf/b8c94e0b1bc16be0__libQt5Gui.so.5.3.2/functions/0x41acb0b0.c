// 功能：通过过程链接表转发对 QStandardItem::removeRows 的调用。
// 名称：removeRows
// 地址：0x41acb0b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QStandardItem::removeRows(QStandardItem *this,int param_1,int param_2)

{
  removeRows(this,param_1,param_2);
  return;
}
