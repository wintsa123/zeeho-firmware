// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 4) 的值。
// 名称：model
// 地址：0x41bbabe4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::model() const */

undefined4 __thiscall QStandardItem::model(QStandardItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 4);
}
