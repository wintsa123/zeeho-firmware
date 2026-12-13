// 功能：QItemSelectionModel：发出 SelectionChanged。
// 名称：emitSelectionChanged
// 地址：0x41584b08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::emitSelectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QItemSelectionModel::emitSelectionChanged
          (QItemSelectionModel *this,QItemSelection *param_1,QItemSelection *param_2)

{
  bool bVar1;
  int iVar2;
  QItemSelectionRange *pQVar3;
  QItemSelectionRange *pQVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  QItemSelection aQStack_3c [4];
  QItemSelection aQStack_38 [4];
  undefined1 *local_34;
  QItemSelectionRange aQStack_30 [12];

  iVar2 = FUN_41585700(param_2);
  if ((iVar2 == 0) || (iVar2 = FUN_41585700(param_1), iVar2 == 0)) {
    iVar9 = *(int *)param_1;
    iVar8 = *(int *)param_2;
    iVar2 = *(int *)(iVar8 + 8);
    if (*(int *)(iVar8 + 0xc) - iVar2 == *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8)) {
      if (iVar8 == iVar9) {
        return;
      }
      puVar11 = (undefined4 *)(iVar8 + 0x10 + *(int *)(iVar8 + 0xc) * 4);
      puVar10 = (undefined4 *)(iVar9 + 0x10 + *(int *)(iVar9 + 0xc) * 4);
      do {
        if ((undefined4 *)(iVar8 + 0x10 + iVar2 * 4) == puVar11) {
          return;
        }
        puVar10 = puVar10 + -1;
        puVar11 = puVar11 + -1;
        iVar9 = FUN_41585642(*puVar11,*puVar10);
      } while (iVar9 != 0);
    }
    iVar2 = FUN_41585700(param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_41585700(param_1), iVar2 == 0)) {
      FUN_415858fa(aQStack_3c,param_2);
      FUN_415858fa(aQStack_38,param_1);
      for (iVar2 = 0; iVar8 = FUN_4158570e(aQStack_3c), iVar2 < iVar8; iVar2 = iVar2 + 1) {
        iVar8 = 0;
        bVar1 = true;
        while( true ) {
          iVar9 = FUN_4158570e(aQStack_38);
          iVar5 = FUN_4158570e(aQStack_3c);
          if ((iVar9 <= iVar8) || (iVar5 <= iVar2)) break;
          uVar6 = FUN_41585718(aQStack_3c,iVar2);
          uVar7 = FUN_41585718(aQStack_38,iVar8);
          iVar9 = FUN_41585642(uVar6,uVar7);
          if (iVar9 == 0) {
            iVar8 = iVar8 + 1;
          }
          else {
            FUN_415860f0(aQStack_3c,iVar2);
            FUN_415860f0(aQStack_38,iVar8);
            bVar1 = false;
          }
        }
        if (bVar1) {
          iVar2 = iVar2 + 1;
        }
      }
      local_34 = QListData::shared_null;
      for (iVar2 = 0; iVar8 = FUN_4158570e(aQStack_3c), iVar2 < iVar8; iVar2 = iVar2 + 1) {
        for (iVar8 = 0; iVar9 = FUN_4158570e(aQStack_38), iVar8 < iVar9; iVar8 = iVar8 + 1) {
          pQVar3 = (QItemSelectionRange *)FUN_41585718(aQStack_3c,iVar2);
          pQVar4 = (QItemSelectionRange *)FUN_41585718(aQStack_38,iVar8);
          iVar9 = QItemSelectionRange::intersects(pQVar3,pQVar4);
          if (iVar9 != 0) {
            FUN_41585718(aQStack_3c,iVar2);
            FUN_41585718(aQStack_38,iVar8);
            QItemSelectionRange::intersected(aQStack_30);
            FUN_41581ca8(&local_34,aQStack_30);
            FUN_41581a32(aQStack_30);
          }
        }
      }
      for (iVar2 = 0; iVar8 = FUN_4158570e(&local_34), iVar2 < iVar8; iVar2 = iVar2 + 1) {
        iVar8 = 0;
        while (iVar9 = FUN_4158570e(aQStack_3c), iVar8 < iVar9) {
          pQVar3 = (QItemSelectionRange *)FUN_41585718(aQStack_3c,iVar8);
          pQVar4 = (QItemSelectionRange *)FUN_41585718(&local_34,iVar2);
          iVar9 = QItemSelectionRange::intersects(pQVar3,pQVar4);
          if (iVar9 == 0) {
            iVar8 = iVar8 + 1;
          }
          else {
            pQVar3 = (QItemSelectionRange *)FUN_41585718(aQStack_3c,iVar8);
            pQVar4 = (QItemSelectionRange *)FUN_41585718(&local_34,iVar2);
            QItemSelection::split(pQVar3,pQVar4,aQStack_3c);
            FUN_415860f0(aQStack_3c,iVar8);
          }
        }
        iVar8 = 0;
        while (iVar9 = FUN_4158570e(aQStack_38), iVar8 < iVar9) {
          pQVar3 = (QItemSelectionRange *)FUN_41585718(aQStack_38,iVar8);
          pQVar4 = (QItemSelectionRange *)FUN_41585718(&local_34,iVar2);
          iVar9 = QItemSelectionRange::intersects(pQVar3,pQVar4);
          if (iVar9 == 0) {
            iVar8 = iVar8 + 1;
          }
          else {
            pQVar3 = (QItemSelectionRange *)FUN_41585718(aQStack_38,iVar8);
            pQVar4 = (QItemSelectionRange *)FUN_41585718(&local_34,iVar2);
            QItemSelection::split(pQVar3,pQVar4,aQStack_38);
            FUN_415860f0(aQStack_38,iVar8);
          }
        }
      }
      iVar2 = FUN_41585700(aQStack_38);
      if ((iVar2 == 0) || (iVar2 = FUN_41585700(aQStack_3c), iVar2 == 0)) {
        selectionChanged(this,aQStack_38,aQStack_3c);
      }
      FUN_41581a46(&local_34);
      FUN_41581a46(aQStack_38);
      FUN_41581a46(aQStack_3c);
    }
    else {
      selectionChanged(this,param_1,param_2);
    }
  }
  return;
}
