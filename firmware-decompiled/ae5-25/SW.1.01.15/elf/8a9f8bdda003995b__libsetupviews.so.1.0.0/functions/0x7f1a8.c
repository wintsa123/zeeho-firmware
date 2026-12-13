// 功能：SetupEqView：初始化 Widget。
// 名称：initWidget
// 地址：0x7f1a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::initWidget(QRect) */

void SetupEqView::initWidget(QWidget *param_1)

{
  StringWheelWidget *pSVar1;
  QHBoxLayout *pQVar2;
  BalanceAdjustArea *pBVar3;
  int iVar4;
  int iVar5;
  QList<QString> *pQVar6;
  QList<SpSetupSlider*> *this;
  int local_98;
  int local_94;
  Connection aCStack_90 [4];
  Connection aCStack_8c [4];
  Connection aCStack_88 [4];
  Connection aCStack_84 [4];
  Connection aCStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  QFont aQStack_40 [12];

  Ui_SetupEqForm::setupUi(*(Ui_SetupEqForm **)(param_1 + 0x20),param_1);
  readSubValue((SetupEqView *)param_1,&local_98,&local_94);
  QApplication::font();
  QFont::setPixelSize((int)aQStack_40);
  QWidget::setFont(*(QFont **)(*(int *)(param_1 + 0x20) + 0x30));
  QString::QString(aQStack_60,"off");
  pQVar6 = (QList<QString> *)(param_1 + 0x44);
  QList<QString>::append(pQVar6,aQStack_60);
  QString::QString(aQStack_5c,"186");
  QList<QString>::append(pQVar6,aQStack_5c);
  QString::QString(aQStack_58,"160");
  QList<QString>::append(pQVar6,aQStack_58);
  QString::QString(aQStack_54,"134");
  QList<QString>::append(pQVar6,aQStack_54);
  QString::QString(aQStack_50,"108");
  QList<QString>::append(pQVar6,aQStack_50);
  QString::QString(aQStack_4c,"86");
  QList<QString>::append(pQVar6,aQStack_4c);
  QString::QString(aQStack_48,"60");
  QList<QString>::append(pQVar6,aQStack_48);
  QString::QString((QString *)&local_44,"34");
  QList<QString>::append(pQVar6,(QString *)&local_44);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  pSVar1 = operator_new(0x28);
  StringWheelWidget::StringWheelWidget(pSVar1,false,*(QWidget **)(*(int *)(param_1 + 0x20) + 0x30));
  *(StringWheelWidget **)(param_1 + 0x4c) = pSVar1;
  StringWheelWidget::setItems(pSVar1,(QStringList *)pQVar6);
  StringWheelWidget::setFitCountHeight(*(int *)(param_1 + 0x4c));
  AbstractWheelWidget::setCurrentIndex(*(AbstractWheelWidget **)(param_1 + 0x4c),local_98);
  pQVar2 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar2,*(QWidget **)(*(int *)(param_1 + 0x20) + 0x4c));
  QBoxLayout::addWidget(pQVar2,*(undefined4 *)(param_1 + 0x4c),0);
  QString::QString(aQStack_60,"off");
  pQVar6 = (QList<QString> *)(param_1 + 0x48);
  QList<QString>::append(pQVar6,aQStack_60);
  QString::QString(aQStack_5c,"186");
  QList<QString>::append(pQVar6,aQStack_5c);
  QString::QString(aQStack_58,"160");
  QList<QString>::append(pQVar6,aQStack_58);
  QString::QString(aQStack_54,"134");
  QList<QString>::append(pQVar6,aQStack_54);
  QString::QString(aQStack_50,"108");
  QList<QString>::append(pQVar6,aQStack_50);
  QString::QString(aQStack_4c,"86");
  QList<QString>::append(pQVar6,aQStack_4c);
  QString::QString(aQStack_48,"60");
  QList<QString>::append(pQVar6,aQStack_48);
  QString::QString((QString *)&local_44,"34");
  QList<QString>::append(pQVar6,(QString *)&local_44);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  pSVar1 = operator_new(0x28);
  StringWheelWidget::StringWheelWidget(pSVar1,false,*(QWidget **)(*(int *)(param_1 + 0x20) + 0x30));
  *(StringWheelWidget **)(param_1 + 0x50) = pSVar1;
  StringWheelWidget::setItems(pSVar1,(QStringList *)pQVar6);
  StringWheelWidget::setFitCountHeight(*(int *)(param_1 + 0x50));
  AbstractWheelWidget::setCurrentIndex(*(AbstractWheelWidget **)(param_1 + 0x50),local_94);
  pQVar2 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar2,*(QWidget **)(*(int *)(param_1 + 0x20) + 0xb0));
  QBoxLayout::addWidget(pQVar2,*(undefined4 *)(param_1 + 0x50),0);
  pBVar3 = operator_new(0x3c);
  BalanceAdjustArea::BalanceAdjustArea
            (pBVar3,*(SpIconButton **)(*(int *)(param_1 + 0x20) + 0xec),
             *(QWidget **)(*(int *)(param_1 + 0x20) + 0xe8));
  *(BalanceAdjustArea **)(param_1 + 0x24) = pBVar3;
  iVar4 = SpSetupSlider::maxValue();
  iVar5 = SpSetupSlider::maxValue();
  BalanceAdjustArea::setTotalValue(pBVar3,iVar4,iVar5);
  pBVar3 = *(BalanceAdjustArea **)(param_1 + 0x24);
  iVar4 = SpSetupSlider::currentValue();
  iVar5 = SpSetupSlider::currentValue();
  BalanceAdjustArea::setCurrentValue(pBVar3,iVar4,iVar5);
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  SpIconButton::setIsLock(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18),0));
  SpIconButton::setIsLock(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x20),0));
  SpIconButton::setIsLock(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x28),0));
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x28),0));
  QObject::connect(aCStack_90,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10),"2clicked(QString)",
                   param_1,"1returnBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_90);
  QObject::connect(aCStack_8c,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x20),
                   "2btnReleased(QString)",param_1,"1eqBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_8c);
  QObject::connect(aCStack_88,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x28),
                   "2btnReleased(QString)",param_1,"1balanceFadeBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_88);
  QObject::connect(aCStack_84,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18),
                   "2btnReleased(QString)",param_1,"1subBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_84);
  QObject::connect(aCStack_80,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x114),
                   "2valueChangeSig(QList<int>)",param_1,"1balancdFadeValueChange(QList<int>)",0);
  QMetaObject::Connection::~Connection(aCStack_80);
  QObject::connect(aCStack_7c,*(undefined4 *)(param_1 + 0x24),"2valueChangeSig(int, int)",param_1,
                   "1balanceAdjustChange(int, int)",0);
  QMetaObject::Connection::~Connection(aCStack_7c);
  QObject::connect(aCStack_78,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x108),
                   "2btnReleased(QString)",param_1,"1nextBalanceModeSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_78);
  QObject::connect(aCStack_74,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xf8),
                   "2btnReleased(QString)",param_1,"1prevBalanceModeSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_74);
  QObject::connect(aCStack_70,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x198),
                   "2btnReleased(QString)",param_1,"1prevEqModeSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_70);
  QObject::connect(aCStack_6c,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1a8),
                   "2btnReleased(QString)",param_1,"1nextEqModeSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_6c);
  QObject::connect(aCStack_68,*(undefined4 *)(*(int *)(param_1 + 0x20) + 100),
                   "2btnPressed(bool, int)",param_1,"1isDislableShow(bool, int)",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_64,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x98),
                   "2btnPressed(bool, int)",param_1,"1isDislableShow(bool, int)",0);
  QMetaObject::Connection::~Connection(aCStack_64);
  QObject::connect((Connection *)aQStack_60,*(undefined4 *)(*(int *)(param_1 + 0x20) + 100),
                   "2saveDataSig()",param_1,"1subLeftSliderSaveDataSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_60);
  QObject::connect((Connection *)aQStack_5c,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x98),
                   "2saveDataSig()",param_1,"1subRightSliderSaveDataSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_5c);
  QObject::connect((Connection *)aQStack_58,*(undefined4 *)(*(int *)(param_1 + 0x20) + 200),
                   "2btnReleased(QString)",param_1,"1resetDefaultSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_58);
  QObject::connect((Connection *)aQStack_54,*(undefined4 *)(param_1 + 0x4c),"2indexChange(int)",
                   param_1,"1leftSubChangedSlot(int)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_54);
  QObject::connect((Connection *)aQStack_50,*(undefined4 *)(param_1 + 0x50),"2indexChange(int)",
                   param_1,"1rightSubChangedSlot(int)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_50);
  QObject::connect((Connection *)aQStack_4c,*(undefined4 *)(param_1 + 0x24),"2saveDataSig()",param_1
                   ,"1saveBalanceDataSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_4c);
  QObject::connect((Connection *)aQStack_48,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x114),
                   "2saveDataSig()",param_1,"1saveBalanceDataSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_48);
  QObject::connect((Connection *)&local_44,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x140),
                   "2saveDataSig()",param_1,"1saveEqDataSlot()",0);
  this = (QList<SpSetupSlider*> *)(param_1 + 0x28);
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  local_44 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 **)(param_1 + 0x28) = &QListData::shared_null;
  QList<SpSetupSlider*>::~QList((QList<SpSetupSlider*> *)&local_44);
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x150));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x154));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x158));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x15c));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x160));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x164));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x168));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x16c));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x170));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x174));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x178));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x17c));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x180));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x184));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x188));
  QList<SpSetupSlider*>::append(this,(SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x18c));
  QList<SpSetupSlider*>::append
            ((QList<SpSetupSlider*> *)(param_1 + 0x40),
             (SpSetupSlider **)(*(int *)(param_1 + 0x20) + 100));
  QList<SpSetupSlider*>::append
            ((QList<SpSetupSlider*> *)(param_1 + 0x40),
             (SpSetupSlider **)(*(int *)(param_1 + 0x20) + 0x98));
  QWidget::setGeometry(param_1);
  QFont::~QFont(aQStack_40);
  return;
}
