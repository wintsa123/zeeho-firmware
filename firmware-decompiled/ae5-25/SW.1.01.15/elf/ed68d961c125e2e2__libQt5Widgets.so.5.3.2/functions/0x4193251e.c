// 功能：功能未能确认；函数体调用了 FUN_419296cc、FUN_41932030。
// 名称：visualIndex
// 地址：0x4193251e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::visualIndex(QModelIndex const&) const */

int __thiscall QListView::visualIndex(QListView *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [24];

  iVar4 = *(int *)(this + 4);
  iVar3 = 0;
  FUN_419296cc(iVar4);
  FUN_41932030(auStack_2c,iVar4,param_1);
  iVar1 = (**(code **)(**(int **)(iVar4 + 0x29c) + 8))(*(int **)(iVar4 + 0x29c),auStack_2c);
  while ((iVar3 <= *(int *)param_1 && (-1 < iVar1))) {
    iVar2 = FUN_419353d4(iVar4,iVar3);
    if (iVar2 != 0) {
      iVar1 = iVar1 + -1;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar1;
}
