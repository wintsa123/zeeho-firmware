// 功能：QTreeView：设置 模型。
// 名称：setModel
// 地址：0x41941b18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setModel(QAbstractItemModel*) */

void __thiscall QTreeView::setModel(QTreeView *this,QAbstractItemModel *param_1)

{
  QAbstractItemModel *pQVar1;
  QObject *pQVar2;
  QHeaderView *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  QAbstractItemModel *pQVar7;
  Connection aCStack_1c [8];

  iVar6 = *(int *)(this + 4);
  pQVar7 = *(QAbstractItemModel **)(iVar6 + 0x18c);
  if (pQVar7 != param_1) {
    if ((pQVar7 != (QAbstractItemModel *)0x0) &&
       (pQVar1 = (QAbstractItemModel *)QAbstractItemModelPrivate::staticEmptyModel(),
       pQVar7 != pQVar1)) {
      QObject::disconnect(*(QObject **)(iVar6 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                          (QObject *)this,"1rowsRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar6 + 0x18c),"2modelAboutToBeReset()",(QObject *)this,
                          "1_q_modelAboutToBeReset()");
    }
    pQVar2 = (QObject *)FUN_4186e0fe(iVar6 + 0x1a0);
    if (pQVar2 != (QObject *)0x0) {
      QObject::disconnect(pQVar2,"2currentRowChanged(QModelIndex,QModelIndex)",
                          *(QObject **)(iVar6 + 0x18c),"1submit()");
      QObject::disconnect(*(QObject **)(iVar6 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                          (QObject *)this,"1rowsRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar6 + 0x18c),"2modelAboutToBeReset()",(QObject *)this,
                          "1_q_modelAboutToBeReset()");
    }
    FUN_41942d68(iVar6 + 0x2e4);
    FUN_41942ca4(iVar6 + 0x308);
    FUN_41942ca4(iVar6 + 0x310);
    (**(code **)(**(int **)(iVar6 + 0x2dc) + 0xd8))(*(int **)(iVar6 + 0x2dc),param_1);
    QAbstractItemView::setModel((QAbstractItemModel *)this);
    QObject::disconnect(*(QObject **)(iVar6 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                        (QObject *)this,"1_q_rowsRemoved(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(iVar6 + 0x18c),"2layoutChanged()",*(QObject **)(iVar6 + 0x2dc)
                        ,"1_q_layoutChanged()");
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar6 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                     this,"1rowsRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar6 + 0x18c),"2modelAboutToBeReset()",this,
                     "1_q_modelAboutToBeReset()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    if (*(char *)(iVar6 + 0x2f3) != '\0') {
      pQVar3 = (QHeaderView *)header(this);
      uVar4 = QHeaderView::sortIndicatorSection(pQVar3);
      pQVar3 = (QHeaderView *)header(this);
      uVar5 = QHeaderView::sortIndicatorOrder(pQVar3);
      QTreeViewPrivate::_q_sortIndicatorChanged(iVar6,uVar4,uVar5);
    }
  }
  return;
}
