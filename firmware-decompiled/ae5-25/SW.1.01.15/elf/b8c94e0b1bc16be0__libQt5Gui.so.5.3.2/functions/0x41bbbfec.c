// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_41bbbfec
// 地址：0x41bbbfec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbbfec(int param_1,int param_2,int param_3,QStandardItem *param_4,char param_5)

{
  int iVar1;
  char *pcVar2;
  QStandardItem *pQVar3;
  QStandardItem *this;
  int iVar4;
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this = *(QStandardItem **)(param_1 + 0x1c);
  if (this == param_4) {
    uStack_38 = 0x80;
    pcVar2 = "QStandardItem::setChild: Can\'t make an item a child of itself %p";
    param_4 = this;
LAB_41bbc02c:
    local_2c = "default";
    local_30 = "void QStandardItemPrivate::setChild(int, int, QStandardItem*, bool)";
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/itemmodels/qstandarditemmodel.cpp";
    local_3c = (undefined4 *)0x1;
    QMessageLogger::warning((char *)&local_3c,pcVar2,param_4);
  }
  else {
    if (param_2 < 0) {
      return;
    }
    if (param_3 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0x14) <= param_2) {
      QStandardItem::setRowCount(this,param_2 + 1);
    }
    if (*(int *)(param_1 + 0x18) <= param_3) {
      QStandardItem::setColumnCount(this,param_3 + 1);
    }
    iVar1 = FUN_41bbda28(param_1,param_2,param_3);
    pQVar3 = *(QStandardItem **)
              (*(int *)(param_1 + 0x10) + iVar1 * 4 + *(int *)(*(int *)(param_1 + 0x10) + 0xc));
    if (pQVar3 == param_4) {
      return;
    }
    if ((*(int *)(param_1 + 4) != 0) && (param_5 != '\0')) {
      local_3c = &QListData::shared_null;
      QAbstractItemModel::layoutAboutToBeChanged(*(int *)(param_1 + 4),&local_3c,0);
      FUN_41bbda78(&local_3c);
    }
    if (param_4 != (QStandardItem *)0x0) {
      iVar4 = *(int *)(param_4 + 4);
      if (*(int *)(iVar4 + 8) != 0) {
        uStack_38 = 0x98;
        pcVar2 = "QStandardItem::setChild: Ignoring duplicate insertion of item %p";
        goto LAB_41bbc02c;
      }
      FUN_41bbb39a(iVar4,*(undefined4 *)(param_1 + 4));
      *(QStandardItem **)(iVar4 + 8) = this;
    }
    if (pQVar3 != (QStandardItem *)0x0) {
      FUN_41bbb39a(*(int *)(pQVar3 + 4),0);
      (**(code **)(*(int *)pQVar3 + 4))(pQVar3);
    }
    FUN_41bbb4e0(param_1 + 0x10,iVar1,param_4);
    if (*(int *)(param_1 + 4) == 0) {
      if (param_5 == '\0') {
        return;
      }
    }
    else {
      if (param_5 == '\0') {
        return;
      }
      local_3c = &QListData::shared_null;
      QAbstractItemModel::layoutChanged(*(int *)(param_1 + 4),&local_3c,0);
      FUN_41bbda78(&local_3c);
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41bbb2b2(*(undefined4 *)(*(int *)(param_1 + 4) + 4),param_4);
    }
  }
  return;
}
