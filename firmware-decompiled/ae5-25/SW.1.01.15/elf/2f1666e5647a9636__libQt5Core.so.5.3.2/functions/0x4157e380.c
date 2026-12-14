// 功能：实现 itemData：处理相关业务逻辑；调用 QAbstractItemModel::itemData、FUN_415809b6、FUN_4158014e、QVariant::~QVariant，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：itemData
// 地址：0x4157e380
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::itemData(QModelIndex const&) const */

QModelIndex * QAbstractItemModel::itemData(QModelIndex *param_1)

{
  int iVar1;
  bool bVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c;
  QVariant aQStack_28 [8];
  uint local_20;

  *(undefined1 **)param_1 = QMapDataBase::shared_null;
  for (local_2c = 0; local_2c < 0x100; local_2c = local_2c + 1) {
    (**(code **)(*in_r1 + 0x48))(aQStack_28);
    if ((local_20 & 0x3fffffff) != 0) {
      FUN_415809b6(param_1);
      iVar1 = *(int *)param_1;
      bVar2 = true;
      iVar3 = 0;
      iVar4 = iVar1 + 8;
      iVar5 = *(int *)(iVar1 + 0xc);
      while (iVar5 != 0) {
        bVar2 = local_2c <= *(int *)(iVar5 + 0xc);
        if (bVar2) {
          iVar6 = *(int *)(iVar5 + 4);
          iVar3 = iVar5;
        }
        else {
          iVar6 = *(int *)(iVar5 + 8);
        }
        iVar4 = iVar5;
        iVar5 = iVar6;
      }
      if ((iVar3 == 0) || (local_2c < *(int *)(iVar3 + 0xc))) {
        FUN_4158014e(iVar1,&local_2c,aQStack_28,iVar4,bVar2);
      }
      else {
        ::QVariant::operator=((QVariant *)(iVar3 + 0x10),aQStack_28);
      }
    }
    ::QVariant::~QVariant(aQStack_28);
  }
  return param_1;
}
