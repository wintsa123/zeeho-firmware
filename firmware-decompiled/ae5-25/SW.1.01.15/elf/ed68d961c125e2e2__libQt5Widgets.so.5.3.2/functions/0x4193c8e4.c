// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 800) 的值。
// 名称：autoExpandDelay
// 地址：0x4193c8e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::autoExpandDelay() const */

undefined4 __thiscall QTreeView::autoExpandDelay(QTreeView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 800);
}
