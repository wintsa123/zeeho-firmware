// 功能：实现 insertColumns：设置、写入或发送数据；调用 QSortFilterProxyModel::insertColumns、FUN_4157fc0e、FUN_41588aba，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar2 + 0x7c 处的函数指针间接调用。
// 名称：insertColumns
// 地址：0x41589192
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::insertColumns(int, int, QModelIndex const&) */

undefined4 __thiscall
QSortFilterProxyModel::insertColumns
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QSortFilterProxyModel *pQStack_28;
  int iStack_24;
  int iStack_20;
  QModelIndex *pQStack_1c;

  if ((-1 < param_1) && (0 < param_2)) {
    iVar5 = *(int *)(this + 4);
    pQStack_28 = this;
    iStack_24 = param_1;
    iStack_20 = param_2;
    pQStack_1c = param_3;
    (**(code **)(*(int *)this + 0xbc))(&pQStack_28,this,param_3);
    iVar1 = FUN_4157fc0e(param_3);
    if ((iVar1 == 0) || (iVar1 = FUN_4157fc0e(&pQStack_28), iVar1 != 0)) {
      iVar1 = FUN_41588aba(iVar5,&pQStack_28);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4);
      iVar4 = *(int *)(iVar1 + 4);
      if (param_1 == iVar4 || param_1 < iVar4) {
        if (param_1 != iVar4) {
          iVar4 = *(int *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
        }
        piVar2 = *(int **)(iVar5 + 0x58);
        uVar3 = (**(code **)(*piVar2 + 0x7c))(piVar2,iVar4,param_2,&pQStack_28);
        return uVar3;
      }
    }
  }
  return 0;
}
