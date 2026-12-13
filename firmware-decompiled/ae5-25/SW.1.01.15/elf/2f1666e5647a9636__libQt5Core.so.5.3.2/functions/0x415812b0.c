// 功能：功能未能确认；可见函数指针操作。
// 名称：span
// 地址：0x415812b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::span(QModelIndex const&) const */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::span(QAbstractProxyModel *this,QModelIndex *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined1 auStack_28 [20];

  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0xa8);
  (**(code **)(*(int *)param_1 + 0xbc))(auStack_28);
  (*pcVar2)(this,piVar1,auStack_28);
  return this;
}
