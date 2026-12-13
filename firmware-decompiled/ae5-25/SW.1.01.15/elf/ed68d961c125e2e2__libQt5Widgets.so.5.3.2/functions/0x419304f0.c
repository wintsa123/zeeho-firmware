// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2f0) 的值。
// 名称：batchSize
// 地址：0x419304f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::batchSize() const */

undefined4 __thiscall QListView::batchSize(QListView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2f0);
}
