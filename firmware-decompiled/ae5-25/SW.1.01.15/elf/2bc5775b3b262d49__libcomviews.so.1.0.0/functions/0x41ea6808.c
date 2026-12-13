// 功能：ComListView：初始化 ListView。
// 名称：initListView
// 地址：0x41ea6808
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::initListView() */

void __thiscall ComListView::initListView(ComListView *this)

{
  int *piVar1;
  QStandardItem *pQVar2;
  ComListViewItem *this_00;
  QModelIndex *pQVar3;
  int iVar4;
  QString *pQVar5;
  int iVar6;
  QFont aQStack_50 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QFont::QFont(aQStack_50);
  QFont::setPointSize((int)aQStack_50);
  iVar6 = *(int *)(*(int *)(this + 0x14) + 0x10);
  iVar4 = *(int *)(*(int *)(this + 0x14) + 0x18);
  QWidget::setFont(*(QFont **)(*(int *)(this + 0x28) + 0x10));
  QWidget::setFixedSize(*(int *)(*(int *)(this + 0x28) + 0x10),(iVar4 - iVar6) + 1);
  pQVar5 = *(QString **)(*(int *)(this + 0x28) + 0x10);
  QString::QString((QString *)&local_38,
                   "QListView{background-color:rgba(75,75,75,235);color:white;border:null;}");
  QWidget::setStyleSheet(pQVar5);
  QString::~QString((QString *)&local_38);
  QAbstractItemView::setEditTriggers(*(undefined4 *)(*(int *)(this + 0x28) + 0x10),0);
  QAbstractItemView::setVerticalScrollMode(*(undefined4 *)(*(int *)(this + 0x28) + 0x10),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(*(int *)(this + 0x28) + 0x10),0);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(*(int *)(this + 0x28) + 0x10),1)
  ;
  (**(code **)(**(int **)(*(int *)(this + 0x28) + 0x10) + 0xd8))
            (*(int **)(*(int *)(this + 0x28) + 0x10),*(undefined4 *)(this + 0x2c));
  QObject::connect((QString *)&local_38,*(undefined4 *)(*(int *)(this + 0x28) + 0x10),
                   "2clicked(const QModelIndex &)",this,"1itemClicked(const QModelIndex &)",0);
  iVar4 = 0;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  while( true ) {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar6 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))
                      (*(int **)(this + 0x2c),(QString *)&local_38);
    piVar1 = *(int **)(this + 0x2c);
    if (iVar6 <= iVar4) break;
    pQVar2 = (QStandardItem *)QStandardItemModel::item((int)piVar1,iVar4);
    QStandardItemModel::indexFromItem((QStandardItem *)&local_38);
    this_00 = operator_new(0x2c);
    ComListViewItem::ComListViewItem(this_00,this,pQVar2);
    QAbstractItemView::setIndexWidget
              (*(QModelIndex **)(*(int *)(this + 0x28) + 0x10),(QWidget *)&local_38);
    iVar4 = iVar4 + 1;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  pQVar3 = *(QModelIndex **)(*(int *)(this + 0x28) + 0x10);
  local_40 = 0;
  uStack_3c = 0;
  local_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  (**(code **)(*piVar1 + 0x30))((QString *)&local_38,piVar1,0,0,&local_48);
  QAbstractItemView::setCurrentIndex(pQVar3);
  QFont::~QFont(aQStack_50);
  return;
}
