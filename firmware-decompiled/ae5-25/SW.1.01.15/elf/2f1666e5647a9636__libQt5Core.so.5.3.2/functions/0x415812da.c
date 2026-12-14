// 功能：实现 hasChildren：检查条件或比较数据并返回判断结果；调用 QAbstractProxyModel::hasChildren，读写参数对象字段，返回处理结果。
// 名称：hasChildren
// 地址：0x415812da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::hasChildren(QModelIndex const&) const */

void QAbstractProxyModel::hasChildren(QModelIndex *param_1)

{
  int *piVar1;
  code *pcVar2;
  QModelIndex *apQStack_20 [4];

  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0x44);
  apQStack_20[0] = param_1;
  (**(code **)(*(int *)param_1 + 0xbc))(apQStack_20,param_1);
  (*pcVar2)(piVar1,apQStack_20);
  return;
}
