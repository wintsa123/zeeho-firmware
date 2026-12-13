// 功能：构造 SetupDisplayView 对象。
// 名称：SetupDisplayView
// 地址：0x83eb4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::SetupDisplayView(QRect, SetupDisplayView::DisplayMode, QWidget*) */

SetupDisplayView * __thiscall SetupDisplayView::SetupDisplayView(SetupDisplayView *this)

{
  void *pvVar1;
  undefined4 uVar2;
  SetupDisplayData *pSVar3;
  QDebug *pQVar4;
  int *piVar5;
  QList<SetupDisplayData*> *this_00;
  QWidget *pQVar6;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  SetupDisplayData *local_60;
  int local_5c;
  RefCount *local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  char *local_48;
  char *local_44;
  char *local_40;

  local_50 = QString::fromAscii_helper("setup display",0xd);
  BaseView::BaseView((BaseView *)this,(QString *)&local_50,in_stack_00000008);
  QString::~QString((QString *)&local_50);
  *(undefined ***)this = &PTR_metaObject_001890c0;
  *(undefined ***)(this + 8) = &PTR__SetupDisplayView_00189190;
  pvVar1 = operator_new(0x44);
  this_00 = (QList<SetupDisplayData*> *)(this + 0x24);
  *(void **)(this + 0x20) = pvVar1;
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = in_stack_00000004;
  uVar2 = DisplayControl::getInstance();
  *(undefined4 *)(this + 0x2c) = uVar2;
  Ui_SetupDisplayForm::setupUi(*(Ui_SetupDisplayForm **)(this + 0x20),(QWidget *)this);
  pQVar6 = *(QWidget **)(*(int *)(this + 0x20) + 0x40);
  QWidget::minimumSize();
  local_58 = (RefCount *)(local_50 + 0x1e);
  iStack_54 = local_4c + 0x1e;
  QWidget::setMinimumSize(pQVar6,(QSize *)&local_58);
  pQVar6 = *(QWidget **)(*(int *)(this + 0x20) + 0x38);
  QWidget::minimumSize();
  local_58 = (RefCount *)(local_50 + 0x1e);
  iStack_54 = local_4c + 0x1e;
  QWidget::setMinimumSize(pQVar6,(QSize *)&local_58);
  pQVar6 = *(QWidget **)(*(int *)(this + 0x20) + 0x18);
  QWidget::minimumSize();
  local_58 = (RefCount *)(local_50 + 0x1e);
  iStack_54 = local_4c + 0x1e;
  QWidget::setMinimumSize(pQVar6,(QSize *)&local_58);
  pQVar6 = *(QWidget **)(*(int *)(this + 0x20) + 0x28);
  QWidget::minimumSize();
  local_58 = (RefCount *)(local_50 + 0x1e);
  iStack_54 = local_4c + 0x1e;
  QWidget::setMinimumSize(pQVar6,(QSize *)&local_58);
  QWidget::setGeometry(this);
  if (*(int *)(this + 0x30) == 0) {
    QObject::tr((char *)&local_5c,"Brightness",0);
    local_58 = SetupStrIdConst::setupPanelBrightness;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupPanelBrightness);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
    QVariant::~QVariant((QVariant *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_5c);
    QObject::tr((char *)&local_5c,"Contrast",0);
    local_58 = SetupStrIdConst::setupPanelContrast;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupPanelContrast);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
    QVariant::~QVariant((QVariant *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_5c);
    QObject::tr((char *)&local_5c,"Chromaticity",0);
    local_58 = SetupStrIdConst::setupPanelChromaticity;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupPanelChromaticity);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
    QVariant::~QVariant((QVariant *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_5c);
    QObject::tr((char *)&local_5c,"Saturation",0);
    local_58 = SetupStrIdConst::setupPanelSaturation;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupPanelSaturation);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
  }
  else {
    if (*(int *)(this + 0x30) != 1) goto LAB_000842de;
    QObject::tr((char *)&local_5c,"Brightness",0);
    local_58 = SetupStrIdConst::setupCvbsBrightness;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbsBrightness);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
    QVariant::~QVariant((QVariant *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_5c);
    QObject::tr((char *)&local_5c,"Contrast",0);
    local_58 = SetupStrIdConst::setupCvbsContrast;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbsContrast);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
    QVariant::~QVariant((QVariant *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_5c);
    QObject::tr((char *)&local_5c,"Chromaticity",0);
    local_58 = SetupStrIdConst::setupCvbsChromaticity;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbsChromaticity);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
    QVariant::~QVariant((QVariant *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_5c);
    QObject::tr((char *)&local_5c,"Saturation",0);
    local_58 = SetupStrIdConst::setupCvbsSaturation;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbsSaturation);
    SetupControl::getItemSetting((SetupControl *)&local_50,(QSize *)&local_58);
    uVar2 = QVariant::toInt((bool *)&local_50);
    pSVar3 = operator_new(0xc);
    SetupDisplayData::SetupDisplayData(pSVar3,(QString *)&local_5c,0xc,uVar2);
    local_60 = pSVar3;
    QList<SetupDisplayData*>::append(this_00,&local_60);
  }
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)&local_58);
  QString::~QString((QString *)&local_5c);
LAB_000842de:
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QLabel::setText(*(QString **)(*(int *)(this + 0x20) + 0x20));
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setRange(*(int *)(*(int *)(this + 0x20) + 0x3c),0);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setValue(*(int *)(*(int *)(this + 0x20) + 0x3c));
  QObject::connect(aCStack_68,*(undefined4 *)(*(int *)(this + 0x20) + 0xc),"2clicked(QString)",this,
                   "1reutrnBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_64,*(undefined4 *)(*(int *)(this + 0x20) + 0x40),"2btnReleased(QString)",
                   this,"1addBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_64);
  QObject::connect((QString *)&local_5c,*(undefined4 *)(*(int *)(this + 0x20) + 0x38),
                   "2btnReleased(QString)",this,"1decBtnClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_5c);
  QObject::connect((QSize *)&local_58,*(undefined4 *)(*(int *)(this + 0x20) + 0x18),
                   "2btnReleased(QString)",this,"1prevBtnClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_58);
  QObject::connect((QString *)&local_50,*(undefined4 *)(*(int *)(this + 0x20) + 0x28),
                   "2btnReleased(QString)",this,"1nextBtnClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_50);
  local_50 = 1;
  local_4c = 0x34;
  local_48 = "src/extendedview/setupdisplay.cpp";
  local_44 = "SetupDisplayView::SetupDisplayView(QRect, SetupDisplayView::DisplayMode, QWidget*)";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[SetupDisplayView]");
  piVar5 = (int *)QDebug::operator<<(pQVar4,"dataList:");
  local_5c = *piVar5;
  *(int *)(local_5c + 0xc) = *(int *)(local_5c + 0xc) + 1;
  ::operator<<((QDebug *)&local_60,(QString *)&local_5c,this_00);
  QDebug::~QDebug((QDebug *)&local_60);
  QDebug::~QDebug((QDebug *)&local_5c);
  QDebug::~QDebug((QDebug *)&local_58);
  local_50 = 1;
  local_4c = 0x36;
  local_48 = "src/extendedview/setupdisplay.cpp";
  local_44 = "SetupDisplayView::SetupDisplayView(QRect, SetupDisplayView::DisplayMode, QWidget*)";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[SetupDisplayView]");
  QDebug::operator<<(pQVar4,"init finish!");
  QDebug::~QDebug((QDebug *)&local_58);
  return this;
}
