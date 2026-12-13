// 功能：QTableView：设置 SortingEnabled。
// 名称：setSortingEnabled
// 地址：0x41936e5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setSortingEnabled(bool) */

void __thiscall QTableView::setSortingEnabled(QTableView *this,bool param_1)

{
  QHeaderView *pQVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  Connection aCStack_1c [8];

  iVar5 = *(int *)(this + 4);
  *(bool *)(iVar5 + 0x2c8) = param_1;
  pQVar1 = (QHeaderView *)horizontalHeader(this);
  QHeaderView::setSortIndicatorShown(pQVar1,param_1);
  if (param_1) {
    QObject::disconnect(*(QObject **)(iVar5 + 700),"2sectionEntered(int)",(QObject *)this,
                        "1_q_selectColumn(int)");
    pQVar2 = (QObject *)horizontalHeader(this);
    QObject::disconnect(pQVar2,"2sectionPressed(int)",(QObject *)this,"1selectColumn(int)");
    uVar3 = horizontalHeader(this);
    QObject::connect(aCStack_1c,uVar3,"2sortIndicatorChanged(int,Qt::SortOrder)",this,
                     "1sortByColumn(int)",0x80);
    QMetaObject::Connection::~Connection(aCStack_1c);
    pQVar1 = (QHeaderView *)horizontalHeader(this);
    uVar3 = QHeaderView::sortIndicatorSection(pQVar1);
    pQVar1 = (QHeaderView *)horizontalHeader(this);
    uVar4 = QHeaderView::sortIndicatorOrder(pQVar1);
    sortByColumn(this,uVar3,uVar4);
  }
  else {
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar5 + 700),"2sectionEntered(int)",this,
                     "1_q_selectColumn(int)",0x80);
    QMetaObject::Connection::~Connection(aCStack_1c);
    uVar3 = horizontalHeader(this);
    QObject::connect(aCStack_1c,uVar3,"2sectionPressed(int)",this,"1selectColumn(int)",0x80);
    QMetaObject::Connection::~Connection(aCStack_1c);
    pQVar2 = (QObject *)horizontalHeader(this);
    QObject::disconnect(pQVar2,"2sortIndicatorChanged(int,Qt::SortOrder)",(QObject *)this,
                        "1sortByColumn(int)");
  }
  return;
}
