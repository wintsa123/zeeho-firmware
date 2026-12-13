// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x14) 的值。
// 名称：rowCount
// 地址：0x41bbabea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::rowCount() const */

undefined4 __thiscall QStandardItem::rowCount(QStandardItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x14);
}
