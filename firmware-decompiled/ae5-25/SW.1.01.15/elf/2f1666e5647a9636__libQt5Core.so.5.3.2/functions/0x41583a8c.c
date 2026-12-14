// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41585700、FUN_4158570e、FUN_41585718、QPersistentModelIndex::parent、FUN_414d7c6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41583a8c
// 地址：0x41583a8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41583a8c(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QPersistentModelIndex *pQVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined1 *local_60;
  QItemSelection aQStack_5c [4];
  undefined1 auStack_58 [16];
  QModelIndex aQStack_48 [16];
  QModelIndex aQStack_38 [20];

  iVar1 = FUN_41585700(param_3);
  if ((iVar1 == 0) || ((param_4 & 0x60) != 0)) {
    local_60 = QListData::shared_null;
    if ((int)(param_4 << 0x1a) < 0) {
      for (iVar1 = 0; iVar2 = FUN_4158570e(param_3), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        FUN_41585718(param_3,iVar1);
        QPersistentModelIndex::parent();
        iVar7 = param_2 + 0x40;
        piVar3 = (int *)FUN_414d7c6a(iVar7);
        iVar2 = (**(code **)(*piVar3 + 0x40))(piVar3,auStack_58);
        piVar3 = (int *)FUN_414d7c6a(iVar7);
        pcVar6 = *(code **)(*piVar3 + 0x30);
        pQVar4 = (QPersistentModelIndex *)FUN_41585718(param_3,iVar1);
        uVar5 = QPersistentModelIndex::row(pQVar4);
        (*pcVar6)(aQStack_48,piVar3,uVar5,0,auStack_58);
        piVar3 = (int *)FUN_414d7c6a(iVar7);
        pcVar6 = *(code **)(*piVar3 + 0x30);
        iVar7 = FUN_41585718(param_3,iVar1);
        uVar5 = QPersistentModelIndex::row((QPersistentModelIndex *)(iVar7 + 4));
        (*pcVar6)(aQStack_38,piVar3,uVar5,iVar2 + -1,auStack_58);
        QItemSelection::QItemSelection(aQStack_5c,aQStack_48,aQStack_38);
        QItemSelection::merge((QItemSelection *)&local_60,aQStack_5c,2);
        FUN_41581a46(aQStack_5c);
      }
    }
    if ((param_4 & 0x40) != 0) {
      for (iVar1 = 0; iVar2 = FUN_4158570e(param_3), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        FUN_41585718(param_3,iVar1);
        QPersistentModelIndex::parent();
        iVar7 = param_2 + 0x40;
        piVar3 = (int *)FUN_414d7c6a(iVar7);
        iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3,auStack_58);
        piVar3 = (int *)FUN_414d7c6a(iVar7);
        pcVar6 = *(code **)(*piVar3 + 0x30);
        pQVar4 = (QPersistentModelIndex *)FUN_41585718(param_3,iVar1);
        uVar5 = QPersistentModelIndex::column(pQVar4);
        (*pcVar6)(aQStack_48,piVar3,0,uVar5,auStack_58);
        piVar3 = (int *)FUN_414d7c6a(iVar7);
        pcVar6 = *(code **)(*piVar3 + 0x30);
        iVar7 = FUN_41585718(param_3,iVar1);
        uVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(iVar7 + 4));
        (*pcVar6)(aQStack_38,piVar3,iVar2 + -1,uVar5,auStack_58);
        QItemSelection::QItemSelection(aQStack_5c,aQStack_48,aQStack_38);
        QItemSelection::merge((QItemSelection *)&local_60,aQStack_5c,2);
        FUN_41581a46(aQStack_5c);
      }
    }
    *param_1 = local_60;
    local_60 = QListData::shared_null;
    FUN_41581a46((QItemSelection *)&local_60);
  }
  else {
    FUN_415858fa(param_1,param_3);
  }
  return param_1;
}
