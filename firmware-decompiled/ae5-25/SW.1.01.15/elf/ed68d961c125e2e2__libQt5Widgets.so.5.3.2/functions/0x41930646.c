// 功能：QListView：设置 UniformItemSizes。
// 名称：setUniformItemSizes
// 地址：0x41930646
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setUniformItemSizes(bool) */

void __thiscall QListView::setUniformItemSizes(QListView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2e4) = param_1;
  return;
}
