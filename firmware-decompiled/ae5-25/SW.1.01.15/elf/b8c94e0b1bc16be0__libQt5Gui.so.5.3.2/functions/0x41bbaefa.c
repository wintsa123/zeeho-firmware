// 功能：QStandardItemModel：设置 ItemPrototype。
// 名称：setItemPrototype
// 地址：0x41bbaefa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setItemPrototype(QStandardItem const*) */

void __thiscall
QStandardItemModel::setItemPrototype(QStandardItemModel *this,QStandardItem *param_1)

{
  QStandardItem *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = *(QStandardItem **)(iVar2 + 100);
  if (pQVar1 != param_1) {
    if (pQVar1 != (QStandardItem *)0x0) {
      (**(code **)(*(int *)pQVar1 + 4))();
    }
    *(QStandardItem **)(iVar2 + 100) = param_1;
  }
  return;
}
