// 功能：QListView：设置 WordWrap。
// 名称：setWordWrap
// 地址：0x41930656
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setWordWrap(bool) */

void __thiscall QListView::setWordWrap(QListView *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar1 + 0x291) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0x291) = param_1;
  FUN_41924a50(iVar1,0);
  return;
}
