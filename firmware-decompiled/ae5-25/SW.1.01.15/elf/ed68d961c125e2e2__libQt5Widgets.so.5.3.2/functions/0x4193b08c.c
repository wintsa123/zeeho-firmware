// 功能：QTableView：设置 SelectionModel。
// 名称：setSelectionModel
// 地址：0x4193b08c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setSelectionModel(QItemSelectionModel*) */

void __thiscall QTableView::setSelectionModel(QTableView *this,QItemSelectionModel *param_1)

{
  QObject *pQVar1;
  int iVar2;
  int iVar3;
  Connection aCStack_1c [8];

  iVar3 = *(int *)(this + 4);
  pQVar1 = (QObject *)FUN_4186e0fe(iVar3 + 0x1a0);
  if (pQVar1 != (QObject *)0x0) {
    QObject::disconnect(pQVar1,"2currentRowChanged(QModelIndex,QModelIndex)",
                        *(QObject **)(iVar3 + 0x18c),"1submit()");
  }
  (**(code **)(**(int **)(iVar3 + 0x2c0) + 0xdc))(*(int **)(iVar3 + 0x2c0),param_1);
  (**(code **)(**(int **)(iVar3 + 700) + 0xdc))(*(int **)(iVar3 + 700),param_1);
  QAbstractItemView::setSelectionModel((QAbstractItemView *)this,param_1);
  iVar2 = FUN_4186e0fe(iVar3 + 0x1a0);
  if (iVar2 != 0) {
    QObject::connect(aCStack_1c,iVar2,"2currentRowChanged(QModelIndex,QModelIndex)",
                     *(undefined4 *)(iVar3 + 0x18c),"1submit()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  return;
}
