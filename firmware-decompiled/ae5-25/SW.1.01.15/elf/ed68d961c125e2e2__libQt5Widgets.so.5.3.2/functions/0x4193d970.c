// 功能：QTreeView：设置 Header。
// 名称：setHeader
// 地址：0x4193d970
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setHeader(QHeaderView*) */

void __thiscall QTreeView::setHeader(QTreeView *this,QHeaderView *param_1)

{
  QHeaderView *pQVar1;
  QAbstractItemView *this_00;
  int iVar2;
  int iVar3;
  Connection aCStack_1c [8];

  iVar3 = *(int *)(this + 4);
  pQVar1 = *(QHeaderView **)(iVar3 + 0x2dc);
  if ((pQVar1 != param_1) && (param_1 != (QHeaderView *)0x0)) {
    if ((pQVar1 != (QHeaderView *)0x0) && (*(QTreeView **)(*(int *)(pQVar1 + 4) + 8) == this)) {
      (**(code **)(*(int *)pQVar1 + 0x10))();
    }
    *(QHeaderView **)(iVar3 + 0x2dc) = param_1;
    QWidget::setParent((QWidget *)param_1,(QWidget *)this);
    this_00 = *(QAbstractItemView **)(iVar3 + 0x2dc);
    *(undefined1 *)(*(int *)(this_00 + 4) + 0x303) = 0;
    iVar2 = QAbstractItemView::model(this_00);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(iVar3 + 0x2dc) + 0xd8))
                (*(int **)(iVar3 + 0x2dc),*(undefined4 *)(iVar3 + 0x18c));
      iVar2 = FUN_4186e0fe(iVar3 + 0x1a0);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar3 + 0x2dc) + 0xdc))(*(int **)(iVar3 + 0x2dc),iVar2);
      }
    }
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2dc),"2sectionResized(int,int,int)",this,
                     "1columnResized(int,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2dc),"2sectionMoved(int,int,int)",this,
                     "1columnMoved()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2dc),"2sectionCountChanged(int,int)",this,
                     "1columnCountChanged(int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2dc),"2sectionHandleDoubleClicked(int)",
                     this,"1resizeColumnToContents(int)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2dc),"2geometriesChanged()",this,
                     "1updateGeometries()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    setSortingEnabled(this,*(bool *)(iVar3 + 0x2f3));
    FUN_41924b56(iVar3);
  }
  return;
}
