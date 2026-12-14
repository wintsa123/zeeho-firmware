// 功能：实现 buddy：处理相关业务逻辑；调用 QAbstractProxyModel::buddy，读写参数对象字段，返回处理结果。
// 名称：buddy
// 地址：0x4158121a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::buddy(QModelIndex const&) const */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::buddy(QAbstractProxyModel *this,QModelIndex *param_1)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];

  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x58);
  pcVar2 = *(code **)(*(int *)param_1 + 0xc0);
  pcVar3 = *(code **)(*piVar1 + 0xa0);
  (**(code **)(*(int *)param_1 + 0xbc))(auStack_40);
  (*pcVar3)(auStack_30,piVar1,auStack_40);
  (*pcVar2)(this,param_1,auStack_30);
  return this;
}
