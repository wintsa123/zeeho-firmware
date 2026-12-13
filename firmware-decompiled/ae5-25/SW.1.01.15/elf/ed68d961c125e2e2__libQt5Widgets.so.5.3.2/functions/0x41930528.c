// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2c0) 的值。
// 名称：viewMode
// 地址：0x41930528
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::viewMode() const */

undefined4 __thiscall QListView::viewMode(QListView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2c0);
}
