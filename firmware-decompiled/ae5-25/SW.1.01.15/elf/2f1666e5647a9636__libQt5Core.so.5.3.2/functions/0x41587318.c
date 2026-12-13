// 功能：QSortFilterProxyModel：设置 数据。
// 名称：setData
// 地址：0x41587318
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setData(QModelIndex const&, QVariant const&, int) */

void __thiscall
QSortFilterProxyModel::setData
          (QSortFilterProxyModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  QSortFilterProxyModel *pQStack_28;
  QModelIndex *pQStack_24;
  QVariant *pQStack_20;
  int iStack_1c;

  iVar2 = *(int *)(this + 4);
  pQStack_28 = this;
  pQStack_24 = param_1;
  pQStack_20 = param_2;
  iStack_1c = param_3;
  (**(code **)(*(int *)this + 0xbc))(&pQStack_28,this,param_1);
  iVar1 = FUN_4157fc0e(param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_4157fc0e(&pQStack_28), iVar1 != 0)) {
    (**(code **)(**(int **)(iVar2 + 0x58) + 0x4c))
              (*(int **)(iVar2 + 0x58),&pQStack_28,param_2,param_3);
  }
  return;
}
