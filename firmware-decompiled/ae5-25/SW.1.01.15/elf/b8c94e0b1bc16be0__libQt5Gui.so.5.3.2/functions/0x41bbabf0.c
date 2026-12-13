// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x18) 的值。
// 名称：columnCount
// 地址：0x41bbabf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::columnCount() const */

undefined4 __thiscall QStandardItem::columnCount(QStandardItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x18);
}
