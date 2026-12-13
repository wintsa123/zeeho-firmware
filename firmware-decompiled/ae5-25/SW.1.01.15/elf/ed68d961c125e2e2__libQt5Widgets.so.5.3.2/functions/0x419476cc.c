// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：sort
// 地址：0x419476cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::sort(int, Qt::SortOrder) */

void __thiscall QDirModel::sort(QDirModel *this,int param_1,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_3 == 1) {
    uVar1 = 0x1c;
  }
  else {
    uVar1 = 0x14;
  }
  if (param_1 == 2) {
    uVar1 = uVar1 | 0x80;
  }
  else if (param_1 == 3) {
    uVar1 = uVar1 | 1;
  }
  else if (param_1 == 1) {
    uVar1 = uVar1 | 2;
  }
  iVar2 = *(int *)(this + 4);
  *(uint *)(iVar2 + 0x74) = uVar1;
  puStack_28 = &QListData::shared_null;
  QAbstractItemModel::layoutAboutToBeChanged(this,&puStack_28,0);
  FUN_4191feca(&puStack_28);
  if (*(char *)(iVar2 + 0x90) == '\0') {
    FUN_41946adc(iVar2);
  }
  else {
    puStack_28 = (undefined4 *)0xffffffff;
    uStack_24 = 0xffffffff;
    uStack_20 = 0;
    uStack_1c = 0;
    refresh((QModelIndex *)this);
  }
  puStack_28 = &QListData::shared_null;
  QAbstractItemModel::layoutChanged(this,&puStack_28,0);
  FUN_4191feca(&puStack_28);
  return;
}
