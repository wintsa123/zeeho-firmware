// 功能：返回表达式 *(int *)(*(int *)(*(int *)(this + 4) + 0x2c0) + 0xc) != 0 的值。
// 名称：sectionsHidden
// 地址：0x4192ac34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionsHidden() const */

bool __thiscall QHeaderView::sectionsHidden(QHeaderView *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x2c0) + 0xc) != 0;
}
