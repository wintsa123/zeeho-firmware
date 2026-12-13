// 功能：SmartPhoneListView：初始化 ListView。
// 名称：initListView
// 地址：0xa2398
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::initListView() */

void __thiscall SmartPhoneListView::initListView(SmartPhoneListView *this)

{
  bool bVar1;
  bool bVar2;
  SPStyleDelegate *this_00;
  QString *pQVar3;
  int iVar4;
  QStandardItem *pQVar5;
  OnoffHelpWidget *this_01;
  int iVar6;
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  QFont aQStack_50 [8];
  Connection aCStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QFont::QFont(aQStack_50);
  QFont::setPointSize((int)aQStack_50);
  QWidget::setFont((QFont *)this);
  this_00 = operator_new(8);
  SPStyleDelegate::SPStyleDelegate(this_00,(QObject *)this);
  QAbstractItemView::setItemDelegateForColumn((int)this,(QAbstractItemDelegate *)0x0);
  QString::QString((QString *)&local_38,
                   "QListView{background-color:transparent;color:white;border:null;}");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_38);
  QAbstractItemView::setEditTriggers(this,0);
  QAbstractItemView::setVerticalScrollMode(this,1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(this,0);
  QAbstractItemView::setSelectionMode(this,0);
  pQVar3 = (QString *)QAbstractScrollArea::verticalScrollBar();
  QString::QString((QString *)&local_38,
                   "QScrollBar:vertical{width:24px; background:rgba(0,0,0,0%); margin:0px,0px,0px,0px; padding-right:16px; padding-top:9px; padding-bottom:9px;}                         QScrollBar::handle:vertical{width:8px;background:rgba(100,100,100,35%);border-radius:4px;min-height:20;}                         QScrollBar::add-line:vertical,QScrollBar::sub-line:vertical{height:9px;width:8px;background:rgba(0,0,0,0%);}                        QScrollBar::add-page:vertical,QScrollBar::sub-page:vertical{background:rgba(0,0,0,0%);border-radius:4px;}"
                  );
  QWidget::setStyleSheet(pQVar3);
  QString::~QString((QString *)&local_38);
  (**(code **)(*(int *)this + 0xd8))(this,*(undefined4 *)(this + 0x18));
  QObject::connect(aCStack_48,*(undefined4 *)(this + 0x18),"2itemChanged(QStandardItem *)",this,
                   "1setupItemChanged(QStandardItem *)",0);
  iVar6 = 0;
  QMetaObject::Connection::~Connection(aCStack_48);
  while( true ) {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar4 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                      (*(int **)(this + 0x18),(QString *)&local_38);
    if (iVar4 <= iVar6) break;
    pQVar5 = (QStandardItem *)QStandardItemModel::item(*(int *)(this + 0x18),iVar6);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    (**(code **)(**(int **)(this + 0x18) + 0x30))
              (aCStack_48,*(int **)(this + 0x18),iVar6,0,(QString *)&local_38);
    bVar1 = (bool)QStandardItem::isEnabled();
    if (pQVar5 != (QStandardItem *)0x0) {
      (**(code **)(*(int *)pQVar5 + 8))((QString *)&local_38,pQVar5,0x104);
      bVar2 = (bool)QVariant::toBool();
      this_01 = operator_new(0x20);
      OnoffHelpWidget::OnoffHelpWidget(this_01,bVar2,bVar1,pQVar5,(QWidget *)this);
      QVariant::~QVariant((QVariant *)&local_38);
      QObject::installEventFilter((QObject *)this_01);
      QObject::connect(aCStack_5c,this_01,"2settingChanged(QStandardItem *, QVariant)",this,
                       "1specialItemClicked(QStandardItem *, QVariant)",0);
      QMetaObject::Connection::~Connection(aCStack_5c);
      QObject::connect(aCStack_58,this_01,"2helpIconClicked(QStandardItem *)",this,
                       "1showHelpView(QStandardItem *)",0);
      QMetaObject::Connection::~Connection(aCStack_58);
      QObject::connect(aCStack_54,this_01,"2disableIconClicked(QStandardItem *)",this,
                       "1showHelpViewForDisButton(QStandardItem *)",0);
      QMetaObject::Connection::~Connection(aCStack_54);
      QObject::connect((QString *)&local_38,this,
                       "2specialItemDataChanged(QStandardItem *, QVariant, bool)",this_01,
                       "1itemDataChanged(QStandardItem *, QVariant, bool)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      QAbstractItemView::setIndexWidget((QModelIndex *)this,(QWidget *)aCStack_48);
    }
    iVar6 = iVar6 + 1;
  }
  QFont::~QFont(aQStack_50);
  return;
}
