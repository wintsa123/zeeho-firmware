// 功能：QDirModel：设置 Filter。
// 名称：setFilter
// 地址：0x419475fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setFilter(QFlags<QDir::Filter>) */

void __thiscall QDirModel::setFilter(QDirModel *this,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x70) = param_2;
  local_28 = &QListData::shared_null;
  QAbstractItemModel::layoutAboutToBeChanged(this,&local_28,0);
  FUN_4191feca(&local_28);
  if (*(char *)(iVar1 + 0x90) == '\0') {
    FUN_41946adc(iVar1);
  }
  else {
    local_28 = (undefined4 *)0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    refresh((QModelIndex *)this);
  }
  local_28 = &QListData::shared_null;
  QAbstractItemModel::layoutChanged(this,&local_28,0);
  FUN_4191feca(&local_28);
  return;
}
