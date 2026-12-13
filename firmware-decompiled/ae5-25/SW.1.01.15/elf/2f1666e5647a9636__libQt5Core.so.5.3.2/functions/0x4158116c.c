// 功能：QAbstractProxyModel：设置 数据。
// 名称：setData
// 地址：0x4158116c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::setData(QModelIndex const&, QVariant const&, int) */

void __thiscall
QAbstractProxyModel::setData
          (QAbstractProxyModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  QAbstractProxyModel *pQStack_28;
  QModelIndex *pQStack_24;
  QVariant *pQStack_20;
  int iStack_1c;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0x4c);
  pQStack_28 = this;
  pQStack_24 = param_1;
  pQStack_20 = param_2;
  iStack_1c = param_3;
  (**(code **)(*(int *)this + 0xbc))(&pQStack_28,this,param_1);
  (*pcVar2)(piVar1,&pQStack_28,param_2,param_3);
  return;
}
