// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41585db4、FUN_41585a94、FUN_41585700、FUN_4158570e、FUN_41586068，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41583710
// 地址：0x41583710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41583710(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_40;
  QPersistentModelIndex aQStack_3c [4];
  undefined4 *local_38 [5];

  FUN_41585db4(param_1 + 0x58);
  iVar4 = param_1 + 0x4c;
  FUN_41585db4(param_1 + 0x5c);
  FUN_41585a94(param_1 + 0x60);
  FUN_41585a94(param_1 + 100);
  iVar1 = FUN_41585700(param_1 + 0x48);
  if ((iVar1 != 0) && (iVar1 = FUN_4158570e(iVar4), iVar1 == 1)) {
    FUN_41586068((QModelIndex *)local_38,iVar4);
    FUN_415819b4((QPersistentModelIndex *)&local_40,*local_38[0]);
    QPersistentModelIndex::parent();
    piVar2 = (int *)FUN_414d7c6a(param_1 + 0x40);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,(QModelIndex *)local_38);
    *(undefined4 *)(param_1 + 0x74) = uVar3;
    piVar2 = (int *)FUN_414d7c6a(param_1 + 0x40);
    iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2,(QModelIndex *)local_38);
    *(int *)(param_1 + 0x70) = iVar1;
    if ((1000 < *(int *)(param_1 + 0x74) * iVar1) &&
       ((iVar1 = QPersistentModelIndex::row((QPersistentModelIndex *)&local_40), iVar1 == 0 &&
        (iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)&local_40), iVar1 == 0)))) {
      iVar1 = QPersistentModelIndex::row(aQStack_3c);
      if ((*(int *)(param_1 + 0x74) + -1 == iVar1) &&
         (iVar1 = QPersistentModelIndex::column(aQStack_3c), *(int *)(param_1 + 0x70) + -1 == iVar1)
         ) {
        *(undefined1 *)(param_1 + 0x68) = 1;
        QPersistentModelIndex::operator=
                  ((QPersistentModelIndex *)(param_1 + 0x6c),(QModelIndex *)local_38);
        FUN_41581a32((QPersistentModelIndex *)&local_40);
        return;
      }
    }
    FUN_41581a32((QPersistentModelIndex *)&local_40);
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  if (param_3 == 1) {
    FUN_415833be();
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = local_40;
    local_40 = uVar3;
    FUN_41585a16((QModelIndex *)local_38,param_1 + 0x60);
    FUN_415857b4((QModelIndex *)local_38);
    FUN_415857b4((QPersistentModelIndex *)&local_40);
    FUN_415833be((QPersistentModelIndex *)&local_40,iVar4);
    uVar3 = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = local_40;
    local_40 = uVar3;
    FUN_41585a16((QModelIndex *)local_38,param_1 + 100);
    FUN_415857b4((QModelIndex *)local_38);
    FUN_415857b4((QPersistentModelIndex *)&local_40);
  }
  else {
    FUN_415834e8((QPersistentModelIndex *)&local_40,param_1 + 0x48);
    uVar3 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = local_40;
    local_40 = uVar3;
    FUN_41585d3a((QModelIndex *)local_38,param_1 + 0x58);
    FUN_4158070e((QModelIndex *)local_38);
    FUN_4158070e((QPersistentModelIndex *)&local_40);
    FUN_415834e8((QPersistentModelIndex *)&local_40,iVar4);
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x5c) = local_40;
    local_40 = uVar3;
    FUN_41585d3a((QModelIndex *)local_38,param_1 + 0x5c);
    FUN_4158070e((QModelIndex *)local_38);
    FUN_4158070e((QPersistentModelIndex *)&local_40);
  }
  return;
}
