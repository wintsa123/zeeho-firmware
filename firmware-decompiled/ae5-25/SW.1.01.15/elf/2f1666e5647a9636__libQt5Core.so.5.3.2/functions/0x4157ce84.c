// 功能：实现 index：处理相关业务逻辑；调用 QAbstractTableModel::index、QAbstractItemModel::hasIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：index
// 地址：0x4157ce84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::index(int, int, QModelIndex const&) const */

int QAbstractTableModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int in_r3;
  QModelIndex *in_stack_00000000;

  iVar1 = QAbstractItemModel::hasIndex
                    ((QAbstractItemModel *)param_2,(int)param_3,in_r3,in_stack_00000000);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    *(QModelIndex **)param_1 = param_3;
    *(int *)(param_1 + 4) = in_r3;
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0xc) = param_2;
  }
  return param_1;
}
