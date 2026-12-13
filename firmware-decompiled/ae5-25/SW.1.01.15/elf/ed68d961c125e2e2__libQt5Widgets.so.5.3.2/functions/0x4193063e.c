// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2e0) 的值。
// 名称：modelColumn
// 地址：0x4193063e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::modelColumn() const */

undefined4 __thiscall QListView::modelColumn(QListView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2e0);
}
