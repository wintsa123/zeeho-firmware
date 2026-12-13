// 功能：功能未能确认；可见函数指针操作。
// 名称：data
// 地址：0x41581098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::data(QModelIndex const&, int) const */

QModelIndex * QAbstractProxyModel::data(QModelIndex *param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  QModelIndex *pQStack_28;
  int iStack_24;

  piVar1 = *(int **)(*(int *)(param_2 + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0x48);
  pQStack_28 = param_1;
  iStack_24 = param_2;
  (**(code **)(*(int *)param_2 + 0xbc))(&pQStack_28);
  (*pcVar2)(param_1,piVar1,&pQStack_28);
  return param_1;
}
