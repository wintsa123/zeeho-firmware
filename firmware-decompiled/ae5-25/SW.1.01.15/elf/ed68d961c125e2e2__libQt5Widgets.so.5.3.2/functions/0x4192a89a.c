// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2a0) 的值。
// 名称：offset
// 地址：0x4192a89a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::offset() const */

undefined4 __thiscall QHeaderView::offset(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2a0);
}
