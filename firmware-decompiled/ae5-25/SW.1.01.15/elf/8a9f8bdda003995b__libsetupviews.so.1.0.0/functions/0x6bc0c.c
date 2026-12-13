// 功能：SetupView：初始化 ListView。
// 名称：initListView
// 地址：0x6bc0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::initListView() */

void __thiscall SetupView::initListView(SetupView *this)

{
  SetupListView *this_00;
  SetupItemDelegate *this_01;
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = operator_new(0x58);
  SetupListView::SetupListView(this_00,*(QStandardItemModel **)(this + 0x20),(QWidget *)this);
  *(SetupListView **)(this + 0x1c) = this_00;
  QLayout::removeItem(*(QLayoutItem **)(*(int *)(this + 0x18) + 8));
  QBoxLayout::addWidget(*(undefined4 *)(*(int *)(this + 0x18) + 8),*(undefined4 *)(this + 0x1c),0);
  QBoxLayout::setStretch(*(int *)(*(int *)(this + 0x18) + 8),0);
  QBoxLayout::setStretch(*(int *)(*(int *)(this + 0x18) + 8),1);
  this_01 = operator_new(0x10);
  SetupItemDelegate::SetupItemDelegate(this_01,(QObject *)this);
  QAbstractItemView::setItemDelegateForColumn(*(int *)(this + 0x1c),(QAbstractItemDelegate *)0x0);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0x1c),0);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x1c),
                   "2itemClicked(QModelIndex, QVariant)",this,
                   "1setupItemClicked(QModelIndex, QVariant)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x1c),"2setIndexPress(int, bool)",
                   this_01,"1setIndexPressSlot(int, bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if ((*(SetupItem **)(this + 0x34) == (SetupItem *)0x0) ||
     (iVar2 = SetupItem::getSetupType(*(SetupItem **)(this + 0x34)), iVar2 != 3)) {
    local_34 = 1;
    uStack_30 = 0x218;
    local_2c = "src/setupviewImpl.cpp";
    local_28 = "void SetupView::initListView()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
    QDebug::operator<<(pQVar1,"single select");
    QDebug::~QDebug(aQStack_38);
    QAbstractItemView::setSelectionMode(*(undefined4 *)(this + 0x1c),0);
  }
  else {
    local_34 = 1;
    uStack_30 = 0x20f;
    local_2c = "src/setupviewImpl.cpp";
    local_28 = "void SetupView::initListView()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
    QDebug::operator<<(pQVar1,"no select");
    QDebug::~QDebug(aQStack_38);
    QAbstractItemView::setSelectionMode(*(undefined4 *)(this + 0x1c),1);
    local_34 = 1;
    uStack_30 = 0x211;
    local_2c = "src/setupviewImpl.cpp";
    local_28 = "void SetupView::initListView()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," current idx");
    QDebug::QDebug(aQStack_3c,pQVar1);
    ::operator<<(aQStack_38,aQStack_3c,this + 0x24);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    if ((-1 < *(int *)(this + 0x24)) &&
       ((-1 < *(int *)(this + 0x28) && (*(int *)(this + 0x30) != 0)))) {
      QAbstractItemView::setCurrentIndex(*(QModelIndex **)(this + 0x1c));
      local_34 = 1;
      uStack_30 = 0x214;
      local_2c = "src/setupviewImpl.cpp";
      local_28 = "void SetupView::initListView()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set current idx");
      QDebug::QDebug(aQStack_3c,pQVar1);
      ::operator<<(aQStack_38,aQStack_3c,this + 0x24);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_3c);
      QDebug::~QDebug(aQStack_40);
    }
  }
  return;
}
