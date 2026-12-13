// 功能：QListWidget：查找 Items。
// 名称：findItems
// 地址：0x41949660
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::findItems(QString const&, QFlags<Qt::MatchFlag>) const */

undefined4 *
QListWidget::findItems
          (undefined4 *param_1,QAbstractItemView *param_2,QString *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int local_5c;
  QVariant aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38 [5];

  iVar7 = *(int *)(param_2 + 4);
  piVar1 = (int *)FUN_4194af5c(*(undefined4 *)(iVar7 + 0x18c));
  pcVar5 = *(code **)(*piVar1 + 0xa4);
  piVar2 = (int *)QAbstractItemView::model(param_2);
  local_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  local_40 = 0;
  uStack_3c = 0;
  (**(code **)(*piVar2 + 0x30))(local_38,piVar2,0,0,&local_48);
  ::QVariant::QVariant(aQStack_58,param_3);
  (*pcVar5)(&local_5c,piVar1,local_38,0,aQStack_58,0xffffffff,param_4);
  ::QVariant::~QVariant(aQStack_58);
  *param_1 = &QListData::shared_null;
  iVar6 = 0;
  while( true ) {
    if (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8) <= iVar6) break;
    iVar3 = FUN_4194af5c(*(undefined4 *)(iVar7 + 0x18c));
    puVar4 = (undefined4 *)FUN_419351da(&local_5c,iVar6);
    local_38[0] = FUN_4194aff4(iVar3 + 8,*puVar4);
    FUN_4194b144(param_1,local_38);
    iVar6 = iVar6 + 1;
  }
  FUN_418cdada(&local_5c);
  return param_1;
}
