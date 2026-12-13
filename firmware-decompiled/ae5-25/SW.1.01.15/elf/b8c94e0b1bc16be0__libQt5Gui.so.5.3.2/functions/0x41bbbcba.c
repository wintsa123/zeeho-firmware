// 功能：QStandardItem：移除 Row。
// 名称：removeRow
// 地址：0x41bbbcba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::removeRow(int) */

void __thiscall QStandardItem::removeRow(QStandardItem *this,int param_1)

{
  removeRows(this,param_1,1);
  return;
}
