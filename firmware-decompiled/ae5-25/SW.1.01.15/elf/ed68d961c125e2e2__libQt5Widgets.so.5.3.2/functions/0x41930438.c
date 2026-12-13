// 功能：QListView：设置 Wrapping。
// 名称：setWrapping
// 地址：0x41930438
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setWrapping(bool) */

void __thiscall QListView::setWrapping(QListView *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(bool *)(iVar1 + 0x2a0) = param_1;
  *(byte *)(iVar1 + 0x2c4) = *(byte *)(iVar1 + 0x2c4) | 1;
  FUN_41924a50(iVar1,0);
  return;
}
