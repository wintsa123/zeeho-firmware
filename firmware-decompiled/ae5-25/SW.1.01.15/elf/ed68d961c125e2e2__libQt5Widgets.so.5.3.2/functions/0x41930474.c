// 功能：QListView：设置 LayoutMode。
// 名称：setLayoutMode
// 地址：0x41930474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setLayoutMode(QListView::LayoutMode) */

void __thiscall QListView::setLayoutMode(QListView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 700) = param_2;
  return;
}
