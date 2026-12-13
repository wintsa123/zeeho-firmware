// 功能：QListView：设置 GridSize。
// 名称：setGridSize
// 地址：0x419304f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setGridSize(QSize const&) */

void __thiscall QListView::setGridSize(QListView *this,QSize *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0x2c4) = *(byte *)(iVar2 + 0x2c4) | 4;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x2a8) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x2ac) = uVar1;
  FUN_41924a50(iVar2,0);
  return;
}
