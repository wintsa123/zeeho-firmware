// 功能：QTreeView：设置 ExpandsOnDoubleClick。
// 名称：setExpandsOnDoubleClick
// 地址：0x4193c95c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setExpandsOnDoubleClick(bool) */

void __thiscall QTreeView::setExpandsOnDoubleClick(QTreeView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2f4) = param_1;
  return;
}
