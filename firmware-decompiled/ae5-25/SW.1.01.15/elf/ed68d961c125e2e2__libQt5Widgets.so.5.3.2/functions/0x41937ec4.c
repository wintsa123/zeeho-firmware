// 功能：QTableView：设置 VerticalHeader。
// 名称：setVerticalHeader
// 地址：0x41937ec4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setVerticalHeader(QHeaderView*) */

void __thiscall QTableView::setVerticalHeader(QTableView *this,QHeaderView *param_1)

{
  QHeaderView *pQVar1;
  QAbstractItemView *this_00;
  int iVar2;
  int iVar3;
  Connection aCStack_1c [8];

  if (param_1 != (QHeaderView *)0x0) {
    iVar3 = *(int *)(this + 4);
    pQVar1 = *(QHeaderView **)(iVar3 + 0x2c0);
    if (pQVar1 != param_1) {
      if ((pQVar1 != (QHeaderView *)0x0) && (*(QTableView **)(*(int *)(pQVar1 + 4) + 8) == this)) {
        (**(code **)(*(int *)pQVar1 + 0x10))();
      }
      *(QHeaderView **)(iVar3 + 0x2c0) = param_1;
      QWidget::setParent((QWidget *)param_1,(QWidget *)this);
      this_00 = *(QAbstractItemView **)(iVar3 + 0x2c0);
      *(undefined1 *)(*(int *)(this_00 + 4) + 0x303) = 1;
      iVar2 = QAbstractItemView::model(this_00);
      if (iVar2 == 0) {
        (**(code **)(**(int **)(iVar3 + 0x2c0) + 0xd8))
                  (*(int **)(iVar3 + 0x2c0),*(undefined4 *)(iVar3 + 0x18c));
        iVar2 = FUN_4186e0fe(iVar3 + 0x1a0);
        if (iVar2 != 0) {
          (**(code **)(**(int **)(iVar3 + 0x2c0) + 0xdc))(*(int **)(iVar3 + 0x2c0),iVar2);
        }
      }
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2sectionResized(int,int,int)",this
                       ,"1rowResized(int,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2sectionMoved(int,int,int)",this,
                       "1rowMoved(int,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2sectionCountChanged(int,int)",
                       this,"1rowCountChanged(int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2sectionPressed(int)",this,
                       "1selectRow(int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2sectionEntered(int)",this,
                       "1_q_selectRow(int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2sectionHandleDoubleClicked(int)",
                       this,"1resizeRowToContents(int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x2c0),"2geometriesChanged()",this,
                       "1updateGeometries()",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
  }
  return;
}
