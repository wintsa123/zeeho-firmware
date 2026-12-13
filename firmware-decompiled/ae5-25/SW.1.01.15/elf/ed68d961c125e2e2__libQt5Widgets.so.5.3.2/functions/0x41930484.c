// 功能：QListView：设置 Spacing。
// 名称：setSpacing
// 地址：0x41930484
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setSpacing(int) */

void __thiscall QListView::setSpacing(QListView *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x2a4) = param_1;
  *(byte *)(iVar1 + 0x2c4) = *(byte *)(iVar1 + 0x2c4) | 2;
  FUN_41924a50(iVar1,0);
  return;
}
