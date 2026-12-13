// 功能：调用 QItemSelectionModel::currentChanged 处理状态变化。
// 名称：FUN_41583c64
// 地址：0x41583c64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41583c64(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  QItemSelectionModel *this;
  QPersistentModelIndex *pQVar6;
  code *pcVar7;
  int *local_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 *local_7c;
  undefined1 *puStack_78;
  int *local_74;
  int *apiStack_70 [2];
  int *local_68 [4];
  int *local_58;
  QPersistentModelIndex aQStack_54 [12];
  int *local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  this = *(QItemSelectionModel **)(param_1 + 4);
  FUN_41586130();
  pQVar6 = (QPersistentModelIndex *)(param_1 + 0x50);
  iVar1 = QPersistentModelIndex::isValid(pQVar6);
  if (iVar1 == 0) goto LAB_41583d4a;
  QPersistentModelIndex::parent();
  iVar1 = FUN_4157fc28(param_2,(QModelIndex *)&local_38);
  if (((iVar1 == 0) || (iVar1 = QPersistentModelIndex::row(pQVar6), iVar1 < param_3)) ||
     (iVar1 = QPersistentModelIndex::row(pQVar6), param_4 < iVar1)) goto LAB_41583d4a;
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar6);
  local_48 = *(int **)pQVar2;
  local_44 = *(int *)(pQVar2 + 4);
  uStack_40 = *(undefined4 *)(pQVar2 + 8);
  uStack_3c = *(undefined4 *)(pQVar2 + 0xc);
  iVar1 = param_1 + 0x40;
  if (param_3 < 1) {
    piVar3 = (int *)FUN_414d7c6a(iVar1);
    if ((piVar3 != (int *)0x0) &&
       (iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3,param_2), param_4 < iVar4 + -1)) {
      piVar3 = (int *)FUN_414d7c6a(iVar1);
      iVar1 = param_4 + 1;
      pcVar7 = *(code **)(*piVar3 + 0x30);
      goto LAB_41583cec;
    }
    local_38 = (int *)0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
  }
  else {
    piVar3 = (int *)FUN_414d7c6a(iVar1);
    iVar1 = param_3 + -1;
    pcVar7 = *(code **)(*piVar3 + 0x30);
LAB_41583cec:
    (*pcVar7)((QModelIndex *)&local_38,piVar3,iVar1,local_44,param_2);
  }
  QPersistentModelIndex::operator=(pQVar6,(QModelIndex *)&local_38);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar6);
  QItemSelectionModel::currentChanged(this,pQVar2,(QModelIndex *)&local_48);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar6);
  QItemSelectionModel::currentRowChanged(this,pQVar2,(QModelIndex *)&local_48);
  iVar1 = QPersistentModelIndex::column(pQVar6);
  if (iVar1 != local_44) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar6);
    QItemSelectionModel::currentColumnChanged(this,pQVar2,(QModelIndex *)&local_48);
  }
LAB_41583d4a:
  local_7c = QListData::shared_null;
  puStack_78 = QListData::shared_null;
  iVar1 = param_1 + 0x48;
  FUN_41586068(&local_74,iVar1);
LAB_41583d94:
  do {
    while( true ) {
      FUN_415860d2((QItemSelectionRange *)apiStack_70,iVar1);
      if (local_74 == apiStack_70[0]) {
        FUN_4158597c(iVar1,&puStack_78);
        iVar1 = FUN_41585700((QItemSelection *)&local_7c);
        if (iVar1 == 0) {
          local_38 = (int *)QListData::shared_null;
          QItemSelectionModel::selectionChanged
                    (this,(QItemSelection *)&local_38,(QItemSelection *)&local_7c);
          FUN_41581a46((QItemSelection *)&local_38);
        }
        FUN_41581a46(&puStack_78);
        FUN_41581a46((QItemSelection *)&local_7c);
        return;
      }
      QPersistentModelIndex::parent();
      iVar4 = FUN_4158552c(&local_38,param_2);
      if (iVar4 == 0) break;
      QPersistentModelIndex::parent();
      while (iVar4 = FUN_4157fc0e(&local_48), iVar4 != 0) {
        FUN_4157fc50(&local_38,&local_48);
        iVar4 = FUN_4158552c(&local_38,param_2);
        if (iVar4 == 0) break;
        FUN_4157fc50(&local_90,&local_48);
        local_48 = local_90;
        local_44 = iStack_8c;
        uStack_40 = uStack_88;
        uStack_3c = uStack_84;
      }
      iVar4 = FUN_4157fc0e(&local_48);
      if (((iVar4 == 0) || ((int)local_48 < param_3)) || (param_4 < (int)local_48)) {
LAB_41583dda:
        local_74 = local_74 + 1;
      }
      else {
        FUN_41581ca8(&local_7c,*local_74);
        local_38 = local_74;
        FUN_41586086(local_68,iVar1,&local_38);
        local_74 = local_68[0];
      }
    }
    iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_74 + 4));
    if (((iVar4 < param_3) ||
        (iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_74 + 4)),
        param_4 < iVar4)) ||
       ((iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_74), iVar4 < param_3 ||
        (iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_74), param_4 < iVar4))))
    {
      iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_74);
      if ((iVar4 < param_3) ||
         (iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_74), param_4 < iVar4))
      {
        iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_74 + 4));
        if ((iVar4 < param_3) ||
           (iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_74 + 4)),
           param_4 < iVar4)) {
          iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_74);
          if ((param_3 <= iVar4) ||
             (iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_74 + 4)),
             iVar4 <= param_4)) goto LAB_41583dda;
          piVar3 = (int *)FUN_414d7c6a(param_1 + 0x40);
          pcVar7 = *(code **)(*piVar3 + 0x30);
          uVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_74 + 4));
          QPersistentModelIndex::parent();
          (*pcVar7)(&local_58,piVar3,param_3,uVar5,local_68);
          piVar3 = (int *)FUN_414d7c6a(param_1 + 0x40);
          pcVar7 = *(code **)(*piVar3 + 0x30);
          uVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_74);
          QPersistentModelIndex::parent();
          (*pcVar7)(&local_38,piVar3,param_4,uVar5,&local_48);
          FUN_415856c4((QItemSelectionRange *)apiStack_70,&local_58,&local_38);
          FUN_41581ca8(&local_7c,(QItemSelectionRange *)apiStack_70);
          QItemSelection::split
                    ((QItemSelectionRange *)*local_74,(QItemSelectionRange *)apiStack_70,
                     (QItemSelection *)&puStack_78);
          local_38 = local_74;
          FUN_41586086(&local_48,iVar1,&local_38);
          local_74 = local_48;
          FUN_41581a32((QItemSelectionRange *)apiStack_70);
          goto LAB_41583d94;
        }
        piVar3 = (int *)FUN_414d7c6a(param_1 + 0x40);
        pcVar7 = *(code **)(*piVar3 + 0x30);
        uVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_74 + 4));
        QPersistentModelIndex::parent();
        (*pcVar7)(&local_38,piVar3,param_3,uVar5,&local_48);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(*local_74 + 4));
        FUN_415856c4(&local_58,&local_38,pQVar2);
        FUN_41581ca8(&local_7c,&local_58);
        FUN_41581a32(&local_58);
        pQVar6 = (QPersistentModelIndex *)*local_74;
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar6);
        piVar3 = (int *)FUN_414d7c6a(param_1 + 0x40);
        pcVar7 = *(code **)(*piVar3 + 0x30);
        uVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_74 + 4));
        QPersistentModelIndex::parent();
        (*pcVar7)(&local_38,piVar3,param_3 + -1,uVar5,&local_48);
        FUN_415856c4((QPersistentModelIndex *)&local_58,pQVar2,&local_38);
        QPersistentModelIndex::operator=(pQVar6,(QPersistentModelIndex *)&local_58);
        QPersistentModelIndex::operator=(pQVar6 + 4,aQStack_54);
      }
      else {
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)*local_74);
        piVar3 = (int *)FUN_414d7c6a(param_1 + 0x40);
        pcVar7 = *(code **)(*piVar3 + 0x30);
        uVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_74);
        QPersistentModelIndex::parent();
        (*pcVar7)(&local_38,piVar3,param_4,uVar5,&local_48);
        FUN_415856c4(&local_58,pQVar2,&local_38);
        FUN_41581ca8(&local_7c,&local_58);
        FUN_41581a32(&local_58);
        pQVar6 = (QPersistentModelIndex *)*local_74;
        piVar3 = (int *)FUN_414d7c6a(param_1 + 0x40);
        pcVar7 = *(code **)(*piVar3 + 0x30);
        uVar5 = QPersistentModelIndex::column(pQVar6);
        QPersistentModelIndex::parent();
        (*pcVar7)(&local_38,piVar3,param_4 + 1,uVar5,&local_48);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(*local_74 + 4));
        FUN_415856c4((QPersistentModelIndex *)&local_58,&local_38,pQVar2);
        QPersistentModelIndex::operator=(pQVar6,(QPersistentModelIndex *)&local_58);
        QPersistentModelIndex::operator=(pQVar6 + 4,aQStack_54);
      }
      FUN_41581a32(&local_58);
      goto LAB_41583dda;
    }
    FUN_41581ca8(&local_7c,*local_74);
    local_38 = local_74;
    FUN_41586086(&local_58,iVar1,&local_38);
    local_74 = local_58;
  } while( true );
}
