// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QMessageLogger::debug 的调用。
// 名称：viewShowLockDialog
// 地址：0xf40bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowLockDialog(int) */

void __thiscall BaseTheme::viewShowLockDialog(BaseTheme *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QTimer *this_00;
  undefined4 *puVar3;
  QPixmap *pQVar4;
  undefined4 in_stack_ffffff84;
  undefined2 uVar5;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  code *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  uVar5 = (undefined2)((uint)in_stack_ffffff84 >> 0x10);
  iVar1 = ConfigWord::GetInstance();
  if ((*(char *)(iVar1 + 10) == '\x1b') &&
     (iVar1 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x19))) {
    local_40 = (code *)0x1;
    local_3c = 0x35d;
    local_38 = "../../../baseview/basetheme.cpp";
    local_34 = "virtual void BaseTheme::viewShowLockDialog(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseTheme]");
    QDebug::QDebug(aQStack_48,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_44,aQStack_48,aQStack_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"viewShowLockDialog");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x35d);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|viewShowLockDialog not config");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_44);
    QDateTime::~QDateTime(aQStack_4c);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
    return;
  }
  local_40 = (code *)0x1;
  local_3c = 0x360;
  local_38 = "../../../baseview/basetheme.cpp";
  local_34 = "virtual void BaseTheme::viewShowLockDialog(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseTheme]");
  QDebug::QDebug(aQStack_50,pQVar2);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_4c,aQStack_50,aQStack_54);
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"viewShowLockDialog");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x360);
  QString::QString((QString *)aQStack_48,"===|viewShowLockDialog: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,CONCAT22(uVar5,0x20));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)aQStack_44);
  QString::~QString((QString *)aQStack_48);
  QDebug::~QDebug((QDebug *)aQStack_4c);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  this[0x16c] = (BaseTheme)0x1;
  if (param_1 == 2) {
    local_40 = (code *)0x1;
    local_3c = 0x36e;
    local_38 = "../../../baseview/basetheme.cpp";
    local_34 = "virtual void BaseTheme::viewShowLockDialog(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_54,"[BaseTheme]");
    QDebug::QDebug((QDebug *)aQStack_4c,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowLockDialog");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x36e);
    QString::QString((QString *)aQStack_44,"===|viewShowLockDialog2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_44);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
    QDebug::~QDebug((QDebug *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_54);
    pQVar4 = *(QPixmap **)(this + 0x198);
    QString::QString((QString *)aQStack_44,&DAT_0019268e);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QLabel::setPixmap(pQVar4);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)aQStack_44);
    pQVar4 = *(QPixmap **)(this + 0x1a0);
    QString::QString((QString *)aQStack_44,&DAT_001926b1);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QLabel::setPixmap(pQVar4);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)aQStack_44);
    local_40 = (code *)&DAT_00193420;
    QWidget::setStyleSheet(*(QString **)(this + 0x1a8));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_0019349c;
    QLabel::setText(*(QString **)(this + 0x1a8));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_001934b8;
    QWidget::setStyleSheet(*(QString **)(this + 0x1b0));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_00193534;
    QLabel::setText(*(QString **)(this + 0x1b0));
  }
  else if (param_1 == 3) {
    local_40 = (code *)0x1;
    local_3c = 0x377;
    local_38 = "../../../baseview/basetheme.cpp";
    local_34 = "virtual void BaseTheme::viewShowLockDialog(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_54,"[BaseTheme]");
    QDebug::QDebug((QDebug *)aQStack_4c,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowLockDialog");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x377);
    QString::QString((QString *)aQStack_44,"===|viewShowLockDialog3");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_44);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
    QDebug::~QDebug((QDebug *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_54);
    pQVar4 = *(QPixmap **)(this + 0x198);
    QString::QString((QString *)aQStack_44,&DAT_0019268e);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QLabel::setPixmap(pQVar4);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)aQStack_44);
    pQVar4 = *(QPixmap **)(this + 0x1a0);
    QString::QString((QString *)aQStack_44,&DAT_001926e3);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QLabel::setPixmap(pQVar4);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)aQStack_44);
    local_40 = (code *)&DAT_00193554;
    QWidget::setStyleSheet(*(QString **)(this + 0x1a8));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_001935d0;
    QLabel::setText(*(QString **)(this + 0x1a8));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_001935ec;
    QWidget::setStyleSheet(*(QString **)(this + 0x1b0));
    QString::~QString((QString *)&local_40);
    iVar1 = ConfigWord::GetInstance();
    if (((*(char *)(iVar1 + 10) == '\x19') ||
        (iVar1 = ConfigWord::GetInstance(), *(char *)(iVar1 + 10) == -0x80)) ||
       (iVar1 = ConfigWord::GetInstance(), *(char *)(iVar1 + 10) == -0x7f)) {
      local_40 = (code *)&DAT_001932c4;
      QLabel::setText(*(QString **)(this + 0x1b0));
    }
    else {
      local_40 = (code *)&DAT_00193320;
      QLabel::setText(*(QString **)(this + 0x1b0));
    }
  }
  else {
    if (param_1 != 1) goto LAB_000f4680;
    local_3c = 0x365;
    local_38 = "../../../baseview/basetheme.cpp";
    local_34 = "virtual void BaseTheme::viewShowLockDialog(int)";
    local_30 = "default";
    local_40 = (code *)param_1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_54,"[BaseTheme]");
    QDebug::QDebug((QDebug *)aQStack_4c,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowLockDialog");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x365);
    QString::QString((QString *)aQStack_44,"===|viewShowLockDialog1");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_44);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
    QDebug::~QDebug((QDebug *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_54);
    pQVar4 = *(QPixmap **)(this + 0x198);
    QString::QString((QString *)aQStack_44,&DAT_00192637);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QLabel::setPixmap(pQVar4);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)aQStack_44);
    pQVar4 = *(QPixmap **)(this + 0x1a0);
    QString::QString((QString *)aQStack_44,&DAT_0019265a);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QLabel::setPixmap(pQVar4);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)aQStack_44);
    local_40 = (code *)&DAT_00193668;
    QWidget::setStyleSheet(*(QString **)(this + 0x1a8));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_001932a8;
    QLabel::setText(*(QString **)(this + 0x1a8));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_00193374;
    QWidget::setStyleSheet(*(QString **)(this + 0x1b0));
    QString::~QString((QString *)&local_40);
    local_40 = (code *)&DAT_001933ec;
    QLabel::setText(*(QString **)(this + 0x1b0));
  }
  QString::~QString((QString *)&local_40);
LAB_000f4680:
  QWidget::show();
  QWidget::show();
  QWidget::show();
  QWidget::show();
  QWidget::show();
  QWidget::raise();
  iVar1 = ConfigWord::GetInstance();
  if ((*(char *)(iVar1 + 10) == '\x1b') &&
     (iVar1 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar1 + 0x19) << 0x19) < 0)) {
    if (*(int *)(this + 0x17c) == 0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(this + 0x17c) = this_00;
    }
    iVar1 = *(int *)(this + 0x17c);
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    local_40 = QTimer::timeout;
    local_3c = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = &LAB_000f48f4_1;
    puVar3[2] = this;
    puVar3[3] = param_1;
    QObject::connectImpl
              (aQStack_44,iVar1,(QPixmap *)&local_40,this,0,puVar3,0,0,&QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_44);
    QTimer::start(*(int *)(this + 0x17c));
  }
  return;
}
