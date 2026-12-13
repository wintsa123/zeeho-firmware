// 功能：构造 DashTheme04 对象。
// 名称：DashTheme04
// 地址：0x16bcbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::DashTheme04(QWidget*) */

DashTheme04 * __thiscall DashTheme04::DashTheme04(DashTheme04 *this,QWidget *param_1)

{
  QTimer QVar1;
  QWidget *pQVar2;
  QGraphicsTextItem *this_00;
  BoardTopBar *pBVar3;
  BoardBottomBar *pBVar4;
  QGraphicsScene *pQVar5;
  QGraphicsView *pQVar6;
  QTimer *this_01;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  QString *pQVar10;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 uStack_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 uStack_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  BaseTheme::BaseTheme((BaseTheme *)this,param_1);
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
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  this[0x21c] = (DashTheme04)0x0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 **)(this + 0x224) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = uVar8;
  *(undefined4 *)(this + 0x234) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x238) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = uVar8;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = uVar8;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = uVar8;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = uVar8;
  pQVar2 = (QWidget *)Menu::GetInstance((QWidget *)this);
  QWidget::setParent(pQVar2);
  (**(code **)(*(int *)pQVar2 + 0x128))(pQVar2);
  QWidget::show();
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  this_00 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(this_00,(QGraphicsItem *)0x0);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_68,this_00);
  uVar8 = *(undefined4 *)(this + 0x1e4);
  *(undefined4 *)(this + 0x1e4) = local_64;
  uVar9 = *(undefined4 *)(this + 0x1e0);
  *(undefined4 *)(this + 0x1e0) = local_68;
  local_68 = uVar9;
  local_64 = uVar8;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_68)
  ;
  local_38 = (code *)0x0;
  local_34 = 0;
  local_30 = 0x3ff;
  local_2c = 0x77;
  pBVar3 = operator_new(0x28);
  BoardTopBar::BoardTopBar(pBVar3,local_38,local_34,local_30,local_2c,this);
  QWidget::show();
  local_38 = (code *)0x0;
  local_34 = 0x220;
  local_30 = 0x3ff;
  local_2c = 599;
  pBVar4 = operator_new(0x28);
  BoardBottomBar::BoardBottomBar(pBVar4,local_38,local_34,local_30,local_2c,this);
  QWidget::show();
  pQVar5 = operator_new(8);
  QGraphicsScene::QGraphicsScene(pQVar5,(QObject *)this);
  *(QGraphicsScene **)(this + 0x1ec) = pQVar5;
  pQVar6 = operator_new(0x18);
  QGraphicsView::QGraphicsView(pQVar6,(QWidget *)this);
  *(QGraphicsView **)(this + 0x1f0) = pQVar6;
  QGraphicsView::setScene((QGraphicsScene *)pQVar6);
  QGraphicsView::setViewportUpdateMode(*(undefined4 *)(this + 0x1f0),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0x1f0),1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(this + 0x1f0),1);
  local_38 = (code *)0x35d;
  local_34 = 0x208;
  local_30 = 0x3ff;
  local_2c = 0x22f;
  QWidget::setGeometry(*(QRect **)(this + 0x1f0));
  local_38 = (code *)0x0;
  local_30 = 0x43230000;
  local_34 = 0;
  local_2c = 0x42200000;
  QGraphicsView::setSceneRect(*(QRectF **)(this + 0x1f0));
  pQVar10 = *(QString **)(this + 0x1f0);
  QString::QString((QString *)&local_38,"background: transparent;");
  QWidget::setStyleSheet(pQVar10);
  QString::~QString((QString *)&local_38);
  pQVar5 = operator_new(8);
  QGraphicsScene::QGraphicsScene(pQVar5,(QObject *)this);
  *(QGraphicsScene **)(this + 500) = pQVar5;
  pQVar6 = operator_new(0x18);
  QGraphicsView::QGraphicsView(pQVar6,(QWidget *)this);
  *(QGraphicsView **)(this + 0x1f8) = pQVar6;
  QGraphicsView::setScene((QGraphicsScene *)pQVar6);
  QGraphicsView::setViewportUpdateMode(*(undefined4 *)(this + 0x1f8),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0x1f8),1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(this + 0x1f8),1);
  local_38 = (code *)0x0;
  local_34 = 0;
  local_30 = 0x3ff;
  local_2c = 599;
  QWidget::setGeometry(*(QRect **)(this + 0x1f8));
  local_30 = 0x44800000;
  local_38 = (code *)0x0;
  local_34 = 0;
  local_2c = 0x44160000;
  QGraphicsView::setSceneRect(*(QRectF **)(this + 0x1f8));
  pQVar10 = *(QString **)(this + 0x1f8);
  QString::QString((QString *)&local_38,"background: transparent;");
  QWidget::setStyleSheet(pQVar10);
  QString::~QString((QString *)&local_38);
  InitConfigList(this);
  CallNewList(this);
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)0x0);
  QVar1 = this_01[0x14];
  *(QTimer **)(this + 0x200) = this_01;
  this_01[0x14] = (QTimer)((byte)QVar1 | 1);
  local_60 = QTimer::timeout;
  local_5c = 0;
  local_58 = slot_debugtimer;
  uStack_54 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme04::*)()>
            (auStack_74,this_01,QTimer::timeout,0,this,slot_debugtimer,0,0);
  QMetaObject::Connection::~Connection(auStack_74);
  local_40 = Menu::signal_setMenu;
  local_3c = 0;
  local_38 = BaseWidget::slots_button_clicked_back;
  local_34 = 0;
  puVar7 = operator_new(0x10);
  *puVar7 = 1;
  puVar7[1] = QtPrivate::QSlotObject<void(BaseWidget::*)(),QtPrivate::List<>,void>::impl;
  puVar7[2] = local_38;
  puVar7[3] = local_34;
  QObject::connectImpl
            (auStack_70,pQVar2,&local_40,param_1,&local_38,puVar7,0x80,0,Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_70);
  this[0x218] = (DashTheme04)((byte)this[0x218] | 1);
  local_50 = QTimer::timeout;
  local_4c = 0;
  local_48 = slot_updateViewGear;
  uStack_44 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme04::*)()>
            (auStack_6c,(QTimer *)(this + 0x204),QTimer::timeout,0,this,slot_updateViewGear,0,0);
  QMetaObject::Connection::~Connection(auStack_6c);
  QWidget::hide();
  return this;
}
