// 功能：实现 headerData：处理相关业务逻辑；调用 QSortFilterProxyModel::headerData、FUN_41588aba、QAbstractProxyModel::headerData，操作全局量 LAB_4158ac88，根据条件分支处理，读写参数对象字段。
// 名称：headerData
// 地址：0x4158ac14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::headerData(int, Qt::Orientation, int) const */

undefined4 *
QSortFilterProxyModel::headerData
          (undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(param_2 + 4);
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  local_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_41588aba(iVar5,&local_30);
  iVar4 = **(int **)(iVar1 + 0x18);
  iVar1 = (*(int **)(iVar1 + 0x18))[1];
  if (0 < *(int *)(iVar4 + 4) * *(int *)(iVar1 + 4)) {
    QAbstractProxyModel::headerData(param_1,param_2,param_3,param_4,param_5);
    return param_1;
  }
  if (param_4 == 2) {
    if ((-1 < param_3) && (param_3 < *(int *)(iVar4 + 4))) {
      uVar3 = *(undefined4 *)(iVar4 + param_3 * 4 + *(int *)(iVar4 + 0xc));
LAB_4158ac88:
      piVar2 = *(int **)(iVar5 + 0x58);
      (**(code **)(*piVar2 + 0x50))(param_1,piVar2,uVar3,param_4,param_5);
      return param_1;
    }
  }
  else if ((-1 < param_3) && (param_3 < *(int *)(iVar1 + 4))) {
    uVar3 = *(undefined4 *)(iVar1 + param_3 * 4 + *(int *)(iVar1 + 0xc));
    goto LAB_4158ac88;
  }
  param_1[2] = 0x80000000;
  *param_1 = 0;
  return param_1;
}
