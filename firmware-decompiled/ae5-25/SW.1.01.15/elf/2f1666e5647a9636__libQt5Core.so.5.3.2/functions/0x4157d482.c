// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::Persistent::insertMultiAtEnd 的调用。
// 名称：changePersistentIndex
// 地址：0x4157d482
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::changePersistentIndex(QModelIndex const&, QModelIndex const&) */

void __thiscall
QAbstractItemModel::changePersistentIndex
          (QAbstractItemModel *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  QPersistentModelIndexData *pQVar6;
  Persistent *this_00;

  iVar5 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar5 + 0x44) + 0xc) != 0) {
    this_00 = (Persistent *)(iVar5 + 0x44);
    iVar1 = FUN_4157ffec(this_00);
    FUN_4157fddc(this_00);
    if (iVar1 != *(int *)(iVar5 + 0x44)) {
      pQVar6 = *(QPersistentModelIndexData **)(iVar1 + 0x18);
      FUN_4157fe2c(this_00,iVar1);
      uVar2 = *(undefined4 *)(param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)pQVar6 = *(undefined4 *)param_2;
      *(undefined4 *)(pQVar6 + 4) = uVar2;
      *(undefined4 *)(pQVar6 + 8) = uVar3;
      *(undefined4 *)(pQVar6 + 0xc) = uVar4;
      iVar5 = FUN_4157fc0e(param_2);
      if (iVar5 != 0) {
        QAbstractItemModelPrivate::Persistent::insertMultiAtEnd(this_00,param_2,pQVar6);
        return;
      }
      *(undefined4 *)(pQVar6 + 0x14) = 0;
    }
  }
  return;
}
