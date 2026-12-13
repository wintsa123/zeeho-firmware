// 功能：QAbstractItemView：设置 IconSize。
// 名称：setIconSize
// 地址：0x41924ab4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setIconSize(QSize const&) */

void __thiscall QAbstractItemView::setIconSize(QAbstractItemView *this,QSize *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((*(int *)param_1 == *(int *)(iVar2 + 0x24c)) &&
     (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x250))) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x24c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x250) = uVar1;
  FUN_41924a50(iVar2,0);
  return;
}
