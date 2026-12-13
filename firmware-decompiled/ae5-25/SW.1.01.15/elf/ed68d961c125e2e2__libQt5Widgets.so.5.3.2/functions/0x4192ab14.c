// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x300) 的值。
// 名称：stretchLastSection
// 地址：0x4192ab14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::stretchLastSection() const */

undefined1 __thiscall QHeaderView::stretchLastSection(QHeaderView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x300);
}
