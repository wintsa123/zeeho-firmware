// 功能：QListView：设置 RootIndex。
// 名称：setRootIndex
// 地址：0x4193460c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setRootIndex(QModelIndex const&) */

void __thiscall QListView::setRootIndex(QListView *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_20;
  QModelIndex *local_1c;

  iVar3 = *(int *)(this + 4);
  local_20 = 0;
  local_1c = param_1;
  iVar1 = (**(code **)(**(int **)(iVar3 + 0x18c) + 0x40))();
  local_1c = (QModelIndex *)(iVar1 + -1);
  puVar2 = (undefined4 *)FUN_41934f2c(&local_20,iVar3 + 0x2e0,&local_1c);
  *(undefined4 *)(iVar3 + 0x2e0) = *puVar2;
  QAbstractItemView::setRootIndex((QAbstractItemView *)this,param_1);
  FUN_4193070c(iVar3);
  local_1c = *(QModelIndex **)(iVar3 + 0x2dc);
  *(undefined4 **)(iVar3 + 0x2dc) = &QHashData::shared_null;
  FUN_41935204(&local_1c);
  return;
}
