// 功能：构造 DashTheme04 对象。
// 名称：DashTheme04
// 地址：0x16c158
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::DashTheme04(bool, QWidget*) */

DashTheme04 * __thiscall DashTheme04::DashTheme04(DashTheme04 *this,bool param_1,QWidget *param_2)

{
  QTimer QVar1;
  QGraphicsTextItem *this_00;
  BoardTopBar *pBVar2;
  BoardBottomBar *pBVar3;
  QGraphicsScene *this_01;
  QGraphicsView *this_02;
  QRect *pQVar4;
  QTimer *this_03;
  undefined4 uVar5;
  undefined4 uVar6;
  QString *pQVar7;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 uStack_44;
  code *local_40;
  undefined4 local_3c;
  code *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  BaseTheme::BaseTheme((BaseTheme *)this,param_2);
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined **)(this + 8) = &DAT_0213074c;
  *(undefined ***)this = &PTR_metaObject_02130238;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 **)(this + 0x1e8) = &QListData::shared_null;
  *(undefined4 *)(this + 0x1ec) = 0;
  QTimer::QTimer((QTimer *)(this + 0x204),(QObject *)0x0);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  this[0x21c] = (DashTheme04)0x0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 **)(this + 0x224) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = uVar5;
  *(undefined4 *)(this + 0x234) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x238) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = uVar5;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = uVar5;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = uVar5;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = uVar5;
  QColor::QColor((QColor *)&local_40,10);
  QColor::QColor((QColor *)&local_30,2);
  QPalette::QPalette((QPalette *)&local_48,(QColor *)&local_40,(QColor *)&local_30);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette((QPalette *)&local_48);
  QWidget::setAutoFillBackground(SUB41(this,0));
  this_00 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(this_00,(QGraphicsItem *)0x0);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_58,this_00);
  uVar5 = *(undefined4 *)(this + 0x1e4);
  *(undefined4 *)(this + 0x1e4) = local_54;
  uVar6 = *(undefined4 *)(this + 0x1e0);
  *(undefined4 *)(this + 0x1e0) = local_58;
  local_58 = uVar6;
  local_54 = uVar5;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_58)
  ;
  local_30 = (code *)0x0;
  local_2c = 0;
  local_28 = 0x3ff;
  local_24 = 0x77;
  pBVar2 = operator_new(0x28);
  BoardTopBar::BoardTopBar(pBVar2,local_30,local_2c,local_28,local_24,this);
  QWidget::show();
  QWidget::raise();
  local_30 = (code *)0x0;
  local_2c = 0x220;
  local_28 = 0x3ff;
  local_24 = 599;
  pBVar3 = operator_new(0x28);
  BoardBottomBar::BoardBottomBar(pBVar3,local_30,local_2c,local_28,local_24,this);
  QWidget::show();
  QWidget::raise();
  this_01 = operator_new(8);
  QGraphicsScene::QGraphicsScene(this_01,(QObject *)this);
  *(QGraphicsScene **)(this + 0x1ec) = this_01;
  this_02 = operator_new(0x18);
  QGraphicsView::QGraphicsView(this_02,(QWidget *)this);
  *(QGraphicsView **)(this + 0x1f0) = this_02;
  QGraphicsView::setScene((QGraphicsScene *)this_02);
  QGraphicsView::setViewportUpdateMode(*(undefined4 *)(this + 0x1f0),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0x1f0),1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(this + 0x1f0),1);
  local_30 = (code *)0x35d;
  local_2c = 0x208;
  local_28 = 0x3ff;
  local_24 = 0x22f;
  QWidget::setGeometry(*(QRect **)(this + 0x1f0));
  local_30 = (code *)0x0;
  local_2c = 0;
  local_28 = 0x43230000;
  local_24 = 0x42200000;
  QGraphicsView::setSceneRect(*(QRectF **)(this + 0x1f0));
  pQVar7 = *(QString **)(this + 0x1f0);
  QString::QString((QString *)&local_30,"background: transparent;");
  QWidget::setStyleSheet(pQVar7);
  QString::~QString((QString *)&local_30);
  QWidget::raise();
  pQVar4 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar4,this,0);
  *(QRect **)(this + 0x228) = pQVar4;
  local_30 = (code *)0x0;
  local_2c = 0;
  local_28 = 0x3ff;
  local_24 = 599;
  QWidget::setGeometry(pQVar4);
  QWidget::show();
  QWidget::lower();
  InitConfigList(this);
  CallNewList(this);
  this[0x21c] = (DashTheme04)0x1;
  this[0x218] = (DashTheme04)((byte)this[0x218] | 1);
  local_4c = 0;
  local_50 = QTimer::timeout;
  local_48 = slot_updateViewGear;
  uStack_44 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme04::*)()>
            (auStack_60,(QTimer *)(this + 0x204),QTimer::timeout,0,this,slot_updateViewGear,0,0);
  QMetaObject::Connection::~Connection(auStack_60);
  this_03 = operator_new(0x18);
  QTimer::QTimer(this_03,(QObject *)0x0);
  QVar1 = this_03[0x14];
  local_40 = QTimer::timeout;
  *(QTimer **)(this + 0x200) = this_03;
  this_03[0x14] = (QTimer)((byte)QVar1 | 1);
  local_3c = 0;
  local_30 = slot_debugtimer;
  local_2c = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme04::*)()>
            (auStack_5c,this_03,QTimer::timeout,0,this,slot_debugtimer,0,0);
  QMetaObject::Connection::~Connection(auStack_5c);
  return this;
}
