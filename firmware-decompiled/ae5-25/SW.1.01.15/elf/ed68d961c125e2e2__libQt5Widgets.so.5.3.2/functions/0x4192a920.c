// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x2c0) + 0xc) 的值。
// 名称：hiddenSectionCount
// 地址：0x4192a920
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::hiddenSectionCount() const */

undefined4 __thiscall QHeaderView::hiddenSectionCount(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x2c0) + 0xc);
}
