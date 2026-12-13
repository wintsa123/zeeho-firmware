// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 100) 的值。
// 名称：itemPrototype
// 地址：0x41bbaf12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::itemPrototype() const */

undefined4 __thiscall QStandardItemModel::itemPrototype(QStandardItemModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 100);
}
