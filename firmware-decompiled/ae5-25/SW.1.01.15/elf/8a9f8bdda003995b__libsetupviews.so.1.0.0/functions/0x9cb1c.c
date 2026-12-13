// 功能：SetupRearFilter：初始化 Widget。
// 名称：initWidget
// 地址：0x9cb1c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::initWidget() */

void __thiscall SetupRearFilter::initWidget(SetupRearFilter *this)

{
  SetupFilterArea *pSVar1;
  int iVar2;
  undefined4 *local_68;
  undefined4 *local_64;
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  QFont aQStack_30 [12];

  QFont::QFont(aQStack_30);
  QFont::setPointSize((int)aQStack_30);
  QList<int>::QList((QList *)&local_34);
  pSVar1 = operator_new(0x84);
  iVar2 = *(int *)(this + 0x20);
  SetupFilterArea::SetupFilterArea
            (pSVar1,*(undefined4 *)(iVar2 + 0xd0),*(undefined4 *)(iVar2 + 0xbc),0x14,0x280,
             0xfffffff1,0,(QList *)&local_34,*(undefined4 *)(iVar2 + 0xb8));
  *(SetupFilterArea **)(this + 0x2c) = pSVar1;
  QList<int>::~QList((QList<int> *)&local_34);
  SetupFilterArea::setLine
            (*(SetupFilterArea **)(this + 0x2c),*(SpMaskBackground **)(*(int *)(this + 0x20) + 0xc4)
             ,*(SpMaskBackground **)(*(int *)(this + 0x20) + 0xcc));
  SetupFilterArea::setDisplayLabels
            (*(SetupFilterArea **)(this + 0x2c),*(QLabel **)(*(int *)(this + 0x20) + 0xe4),
             *(QLabel **)(*(int *)(this + 0x20) + 0xe8));
  local_68 = &QListData::shared_null;
  QList<QLabel*>::append((QList<QLabel*> *)&local_68,(QLabel **)(*(int *)(this + 0x20) + 0xec));
  QList<QLabel*>::append((QList<QLabel*> *)&local_68,(QLabel **)(*(int *)(this + 0x20) + 0xf0));
  QList<QLabel*>::append((QList<QLabel*> *)&local_68,(QLabel **)(*(int *)(this + 0x20) + 0xf4));
  QList<QLabel*>::append((QList<QLabel*> *)&local_68,(QLabel **)(*(int *)(this + 0x20) + 0xf8));
  local_64 = &QListData::shared_null;
  local_40 = 0x14;
  QList<int>::append((QList<int> *)&local_64,(int *)&local_40);
  local_3c = 0x50;
  QList<int>::append((QList<int> *)&local_64,(int *)&local_3c);
  local_38 = 200;
  QList<int>::append((QList<int> *)&local_64,(int *)&local_38);
  local_34 = 500;
  QList<int>::append((QList<int> *)&local_64,(int *)&local_34);
  pSVar1 = *(SetupFilterArea **)(this + 0x2c);
  QList<QLabel*>::QList((QList *)&local_38);
  QList<int>::QList((QList *)&local_34);
  SetupFilterArea::setFreqLabelWidgets(pSVar1,(QList *)&local_38,(QList *)&local_34);
  QList<int>::~QList((QList<int> *)&local_34);
  QList<QLabel*>::~QList((QList<QLabel*> *)&local_38);
  QWidget::raise();
  QWidget::raise();
  QWidget::setAttribute(*(undefined4 *)(*(int *)(this + 0x20) + 0xd0),0x33,1);
  QObject::connect(aCStack_60,*(undefined4 *)(this + 0x2c),"2slopeChange(int)",this,
                   "1slopeChange(int)",0);
  QMetaObject::Connection::~Connection(aCStack_60);
  QObject::connect(aCStack_5c,*(undefined4 *)(this + 0x2c),"2adjustPointChange(int, int)",this,
                   "1adjustPointChange(int, int)",0);
  QMetaObject::Connection::~Connection(aCStack_5c);
  QObject::connect(aCStack_58,*(undefined4 *)(*(int *)(this + 0x20) + 0x28),"2btnPressed(QString)",
                   this,"1clickTop(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_58);
  QObject::connect(aCStack_54,*(undefined4 *)(*(int *)(this + 0x20) + 0x20),"2btnPressed(QString)",
                   this,"1clickTop(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_54);
  QObject::connect(aCStack_50,*(undefined4 *)(*(int *)(this + 0x20) + 0x54),"2btnPressed(QString)",
                   this,"1clickType(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_50);
  QObject::connect(aCStack_4c,*(undefined4 *)(*(int *)(this + 0x20) + 0x4c),"2btnPressed(QString)",
                   this,"1clickType(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_4c);
  QObject::connect(aCStack_48,*(undefined4 *)(*(int *)(this + 0x20) + 0x70),"2btnPressed(QString)",
                   this,"1clickMethod(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_48);
  QObject::connect(aCStack_44,*(undefined4 *)(*(int *)(this + 0x20) + 0x68),"2btnPressed(QString)",
                   this,"1clickMethod(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_44);
  QObject::connect((Connection *)&local_40,*(undefined4 *)(*(int *)(this + 0x20) + 0x90),
                   "2btnPressed(QString)",this,"1clickSlope(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_40);
  QObject::connect((Connection *)&local_3c,*(undefined4 *)(*(int *)(this + 0x20) + 0x88),
                   "2btnPressed(QString)",this,"1clickSlope(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  QObject::connect((QList *)&local_38,*(undefined4 *)(*(int *)(this + 0x20) + 0xac),
                   "2btnPressed(QString)",this,"1clickPhase(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  QObject::connect((QList *)&local_34,*(undefined4 *)(*(int *)(this + 0x20) + 0xa4),
                   "2btnPressed(QString)",this,"1clickPhase(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QList<int>::~QList((QList<int> *)&local_64);
  QList<QLabel*>::~QList((QList<QLabel*> *)&local_68);
  QFont::~QFont(aQStack_30);
  return;
}
