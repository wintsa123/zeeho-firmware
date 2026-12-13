// 功能：QTableView：设置 HorizontalHeader。
// 名称：setHorizontalHeader
// 地址：0x41937d38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setHorizontalHeader(QHeaderView*) */

void __thiscall QTableView::setHorizontalHeader(QTableView *this,QHeaderView *param_1)

{
  QHeaderView *pQVar1;
  QAbstractItemView *this_00;
  int iVar2;
  int iVar3;
  Connection aCStack_1c [8];

  if (param_1 != (QHeaderView *)0x0) {
    iVar3 = *(int *)(this + 4);
    pQVar1 = *(QHeaderView **)(iVar3 + 700);
    if (pQVar1 != param_1) {
      if ((pQVar1 != (QHeaderView *)0x0) && (*(QTableView **)(*(int *)(pQVar1 + 4) + 8) == this)) {
        (**(code **)(*(int *)pQVar1 + 0x10))();
      }
      *(QHeaderView **)(iVar3 + 700) = param_1;
      QWidget::setParent((QWidget *)param_1,(QWidget *)this);
      this_00 = *(QAbstractItemView **)(iVar3 + 700);
      *(undefined1 *)(*(int *)(this_00 + 4) + 0x303) = 1;
      iVar2 = QAbstractItemView::model(this_00);
      if (iVar2 == 0) {
        (**(code **)(**(int **)(iVar3 + 700) + 0xd8))
                  (*(int **)(iVar3 + 700),*(undefined4 *)(iVar3 + 0x18c));
        iVar2 = FUN_4186e0fe(iVar3 + 0x1a0);
        if (iVar2 != 0) {
          (**(code **)(**(int **)(iVar3 + 700) + 0xdc))(*(int **)(iVar3 + 700),iVar2);
        }
      }
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2sectionResized(int,int,int)",this,
                       "1columnResized(int,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2sectionMoved(int,int,int)",this,
                       "1columnMoved(int,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2sectionCountChanged(int,int)",this,
                       "1columnCountChanged(int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2sectionPressed(int)",this,
                       "1selectColumn(int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2sectionEntered(int)",this,
                       "1_q_selectColumn(int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2sectionHandleDoubleClicked(int)",
                       this,"1resizeColumnToContents(int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 700),"2geometriesChanged()",this,
                       "1updateGeometries()",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      setSortingEnabled(this,*(bool *)(iVar3 + 0x2c8));
    }
  }
  return;
}
