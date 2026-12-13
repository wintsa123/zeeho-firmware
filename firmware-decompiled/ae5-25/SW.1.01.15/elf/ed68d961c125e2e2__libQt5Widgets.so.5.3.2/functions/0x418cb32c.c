// 功能：QComboBox：查找 数据。
// 名称：findData
// 地址：0x418cb32c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::findData(QVariant const&, int, QFlags<Qt::MatchFlag>) const */

undefined4 __thiscall
QComboBox::findData(QComboBox *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  uint *puVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint *local_38;
  uint *puStack_34;
  undefined1 auStack_30 [16];

  iVar4 = *(int *)(this + 4);
  piVar3 = *(int **)(iVar4 + 0x100);
  uVar6 = *(undefined4 *)(iVar4 + 300);
  local_38 = &QListData::shared_null;
  pcVar5 = *(code **)(*piVar3 + 0x30);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar4 + 0x160));
  (*pcVar5)(auStack_30,piVar3,0,uVar6,pQVar2);
  (**(code **)(**(int **)(iVar4 + 0x100) + 0xa4))
            (&puStack_34,*(int **)(iVar4 + 0x100),auStack_30,param_2,param_1,1,param_4);
  puVar1 = local_38;
  local_38 = puStack_34;
  puStack_34 = puVar1;
  FUN_418cdada(&puStack_34);
  if (local_38[3] == local_38[2]) {
    uVar6 = 0xffffffff;
  }
  else {
    if (1 < *local_38) {
      FUN_418cdfb8(&local_38,local_38[1]);
    }
    uVar6 = *(undefined4 *)local_38[local_38[2] + 4];
  }
  FUN_418cdada(&local_38);
  return uVar6;
}
