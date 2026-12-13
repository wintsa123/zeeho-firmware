// 功能：QStandardItemModel：设置 SortRole。
// 名称：setSortRole
// 地址：0x41bbb112
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setSortRole(int) */

void __thiscall QStandardItemModel::setSortRole(QStandardItemModel *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x68) = param_1;
  return;
}
