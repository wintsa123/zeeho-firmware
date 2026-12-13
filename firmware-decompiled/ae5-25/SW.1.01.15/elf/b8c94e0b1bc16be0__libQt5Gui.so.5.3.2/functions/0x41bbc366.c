// 功能：QStandardItemModel：设置 HorizontalHeaderItem。
// 名称：setHorizontalHeaderItem
// 地址：0x41bbc366
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setHorizontalHeaderItem(int, QStandardItem*) */

void __thiscall
QStandardItemModel::setHorizontalHeaderItem
          (QStandardItemModel *this,int param_1,QStandardItem *param_2)

{
  int iVar1;
  QStandardItem *pQVar2;
  int iVar3;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    local_34[0] = -1;
    local_34[1] = -1;
    local_34[2] = -1;
    local_34[3] = -1;
    local_34[4] = -1;
    local_34[5] = -1;
    local_34[6] = -1;
    local_34[7] = -1;
    local_2c = (char *)0x0;
    local_28 = (char *)0x0;
    iVar1 = (**(code **)(*(int *)this + 0x40))(this,local_34);
    if (iVar1 <= param_1) {
      setColumnCount((int)this);
    }
    iVar1 = *(int *)(iVar3 + 0x58);
    pQVar2 = *(QStandardItem **)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
    if (pQVar2 != param_2) {
      if (param_2 != (QStandardItem *)0x0) {
        iVar1 = QStandardItem::model(param_2);
        if (iVar1 != 0) {
          local_34[0] = '\x01';
          local_34[1] = '\0';
          local_34[2] = '\0';
          local_34[3] = '\0';
          local_34[4] = -0xb;
          local_34[5] = '\b';
          local_34[6] = '\0';
          local_34[7] = '\0';
          local_2c =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/itemmodels/qstandarditemmodel.cpp"
          ;
          local_28 = "void QStandardItemModel::setHorizontalHeaderItem(int, QStandardItem*)";
          local_24 = "default";
          QMessageLogger::warning
                    (local_34,
                     "QStandardItem::setHorizontalHeaderItem: Ignoring duplicate insertion of item %p"
                     ,param_2);
          return;
        }
        FUN_41bbb39a(*(undefined4 *)(param_2 + 4),this);
      }
      if (pQVar2 != (QStandardItem *)0x0) {
        FUN_41bbb39a(*(undefined4 *)(pQVar2 + 4),0);
        (**(code **)(*(int *)pQVar2 + 4))(pQVar2);
      }
      FUN_41bbb4e0(iVar3 + 0x58,param_1,param_2);
      QAbstractItemModel::headerDataChanged(this,1,param_1,param_1);
    }
  }
  return;
}
