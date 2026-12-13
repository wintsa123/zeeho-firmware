// 功能：QHeaderView：设置 CascadingSectionResizes。
// 名称：setCascadingSectionResizes
// 地址：0x4192ab24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setCascadingSectionResizes(bool) */

void __thiscall QHeaderView::setCascadingSectionResizes(QHeaderView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x301) = param_1;
  return;
}
