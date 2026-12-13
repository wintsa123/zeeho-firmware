// 功能：QStandardItemModel：查找 Items。
// 名称：findItems
// 地址：0x41bbc6cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::findItems(QString const&, QFlags<Qt::MatchFlag>, int) const */

undefined4 *
QStandardItemModel::findItems
          (undefined4 *param_1,QModelIndex *param_2,QString *param_3,undefined4 param_4,
          undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  int local_5c;
  QVariant aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38 [5];

  iVar2 = 0;
  local_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  pcVar1 = *(code **)(*(int *)param_2 + 0xa4);
  local_40 = 0;
  uStack_3c = 0;
  (**(code **)(*(int *)param_2 + 0x30))(local_38,param_2,0,param_5,&local_48);
  ::QVariant::QVariant(aQStack_58,param_3);
  (*pcVar1)(&local_5c,param_2,local_38,0,aQStack_58,0xffffffff,param_4);
  ::QVariant::~QVariant(aQStack_58);
  *param_1 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8) <= iVar2) break;
    iVar2 = iVar2 + 1;
    local_38[0] = itemFromIndex(param_2);
    FUN_41bbe418(param_1,local_38);
  }
  FUN_41bbdb70(&local_5c);
  return param_1;
}
