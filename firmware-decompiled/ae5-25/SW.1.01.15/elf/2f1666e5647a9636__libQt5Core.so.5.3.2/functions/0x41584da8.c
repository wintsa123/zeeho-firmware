// 功能：实现 select：查询、读取或获取所需数据；调用 QItemSelectionModel::select、FUN_415858fa、FUN_41586068、FUN_415860d2、FUN_4158565c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：select
// 地址：0x41584da8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::select(QItemSelection const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QItemSelectionModel::select(QItemSelectionModel *this,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  QItemSelection aQStack_34 [4];
  undefined4 local_30;
  undefined4 *local_2c [2];

  if (param_3 != 0) {
    iVar3 = *(int *)(this + 4);
    iVar4 = iVar3 + 0x48;
    FUN_415858fa(&local_44);
    FUN_41586068(&local_40,iVar4);
    while (FUN_415860d2(&puStack_3c,iVar4), local_40 != puStack_3c) {
      iVar2 = FUN_4158565c(*local_40);
      if (iVar2 == 0) {
        local_2c[0] = local_40;
        FUN_41586086(&local_38,iVar4,local_2c);
        local_40 = local_38;
      }
      else {
        local_40 = local_40 + 1;
      }
    }
    FUN_415858fa(aQStack_34,iVar4);
    iVar2 = iVar3 + 0x4c;
    QItemSelection::merge(aQStack_34,iVar2,*(undefined4 *)(iVar3 + 0x54));
    if ((param_3 & 0x60) != 0) {
      FUN_41583a8c(&local_30,iVar3,&local_44,param_3);
      uVar1 = local_30;
      local_30 = local_44;
      local_44 = uVar1;
      FUN_41581a46(&local_30);
    }
    if ((int)(param_3 << 0x1f) < 0) {
      FUN_41585790(iVar4);
      FUN_41585790(iVar2);
    }
    if (-1 < (int)(param_3 << 0x1b)) {
      FUN_41586130(iVar3);
    }
    if ((param_3 & 0xe) != 0) {
      *(uint *)(iVar3 + 0x54) = param_3;
      FUN_41585954(iVar2,&local_44);
    }
    FUN_415858fa((QItemSelection *)local_2c,iVar4);
    QItemSelection::merge((QItemSelection *)local_2c,iVar2,*(undefined4 *)(iVar3 + 0x54));
    emitSelectionChanged(this,(QItemSelection *)local_2c,aQStack_34);
    FUN_41581a46((QItemSelection *)local_2c);
    FUN_41581a46(aQStack_34);
    FUN_41581a46(&local_44);
  }
  return;
}
