// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x60) 的值。
// 名称：invisibleRootItem
// 地址：0x41bbae88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::invisibleRootItem() const */

undefined4 __thiscall QStandardItemModel::invisibleRootItem(QStandardItemModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x60);
}
