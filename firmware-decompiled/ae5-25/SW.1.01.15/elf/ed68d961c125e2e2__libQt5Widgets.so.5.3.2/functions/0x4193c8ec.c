// 功能：QTreeView：设置 AutoExpandDelay。
// 名称：setAutoExpandDelay
// 地址：0x4193c8ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setAutoExpandDelay(int) */

void __thiscall QTreeView::setAutoExpandDelay(QTreeView *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 800) = param_1;
  return;
}
