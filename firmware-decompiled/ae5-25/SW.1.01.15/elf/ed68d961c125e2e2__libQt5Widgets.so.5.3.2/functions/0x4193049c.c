// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2a4) 的值。
// 名称：spacing
// 地址：0x4193049c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::spacing() const */

undefined4 __thiscall QListView::spacing(QListView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2a4);
}
