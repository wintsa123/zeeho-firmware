// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x68) 的值。
// 名称：sortRole
// 地址：0x41bbaf18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::sortRole() const */

undefined4 __thiscall QStandardItemModel::sortRole(QStandardItemModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x68);
}
