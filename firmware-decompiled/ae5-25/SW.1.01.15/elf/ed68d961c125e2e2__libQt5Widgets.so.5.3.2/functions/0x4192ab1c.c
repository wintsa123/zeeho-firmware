// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x301) 的值。
// 名称：cascadingSectionResizes
// 地址：0x4192ab1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::cascadingSectionResizes() const */

undefined1 __thiscall QHeaderView::cascadingSectionResizes(QHeaderView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x301);
}
