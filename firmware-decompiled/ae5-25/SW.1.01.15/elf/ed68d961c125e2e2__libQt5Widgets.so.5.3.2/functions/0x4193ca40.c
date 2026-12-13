// 功能：QTreeView：设置 Animated。
// 名称：setAnimated
// 地址：0x4193ca40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setAnimated(bool) */

void __thiscall QTreeView::setAnimated(QTreeView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x30c) = param_1;
  return;
}
