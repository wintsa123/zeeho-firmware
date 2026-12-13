// 功能：功能未能确认；可见函数指针操作。
// 名称：fetchMore
// 地址：0x4158127e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::fetchMore(QModelIndex const&) */

void QAbstractProxyModel::fetchMore(QModelIndex *param_1)

{
  int *piVar1;
  code *pcVar2;
  QModelIndex *apQStack_20 [4];

  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0x90);
  apQStack_20[0] = param_1;
  (**(code **)(*(int *)param_1 + 0xbc))(apQStack_20,param_1);
  (*pcVar2)(piVar1,apQStack_20);
  return;
}
