// 功能：实现 index：处理相关业务逻辑；调用 QSortFilterProxyModel::index、FUN_41588aba，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：index
// 地址：0x41588ff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::index(int, int, QModelIndex const&) const */

int QSortFilterProxyModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *piVar3;
  int iVar4;
  undefined4 in_stack_00000000;
  int iStack_28;
  int iStack_24;
  QModelIndex *pQStack_20;

  if ((-1 < (int)param_3) && (-1 < in_r3)) {
    iVar4 = *(int *)(param_2 + 4);
    iStack_28 = param_1;
    iStack_24 = param_2;
    pQStack_20 = param_3;
    (**(code **)(*(int *)param_2 + 0xbc))(&iStack_28,param_2,in_stack_00000000);
    iVar1 = FUN_41588aba(iVar4,&iStack_28);
    piVar3 = *(int **)(iVar1 + 0x18);
    if (((int)param_3 < *(int *)(*piVar3 + 4)) && (in_r3 < *(int *)(piVar3[1] + 4))) {
      uVar2 = *(undefined4 *)(iVar4 + 4);
      *(QModelIndex **)param_1 = param_3;
      *(int *)(param_1 + 4) = in_r3;
      *(int **)(param_1 + 8) = piVar3;
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
