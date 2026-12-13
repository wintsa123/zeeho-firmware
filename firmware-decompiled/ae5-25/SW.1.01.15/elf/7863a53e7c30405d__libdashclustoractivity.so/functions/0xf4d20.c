// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：viewShowAutoPoweroff
// 地址：0xf4d20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowAutoPoweroff(int) */

void __thiscall BaseTheme::viewShowAutoPoweroff(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (undefined *)0x1;
  uStack_38 = 0x3cf;
  local_34 = "../../../baseview/basetheme.cpp";
  local_30 = "virtual void BaseTheme::viewShowAutoPoweroff(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowAutoPoweroff");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3cf);
  QString::QString(aQStack_44,"===|viewShowAutoPoweroff1: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  *(int *)(this + 0x184) = param_1;
  local_3c = &DAT_0019371c;
  QWidget::setStyleSheet(*(QString **)(this + 0x188));
  QString::~QString((QString *)&local_3c);
  local_3c = (undefined *)0x0;
  uStack_38 = 0;
  local_34 = (char *)0x3ff;
  local_30 = (char *)0x257;
  QWidget::setGeometry(*(QRect **)(this + 0x188));
  QLabel::setAlignment(*(undefined4 *)(this + 0x188),0x84);
  QFont::setPixelSize((int)(this + 0x20));
  QWidget::setFont(*(QFont **)(this + 0x188));
  pQVar2 = *(QString **)(this + 0x188);
  QString::number((int)&local_3c,*(int *)(this + 0x184));
  QLabel::setText(pQVar2);
  QString::~QString((QString *)&local_3c);
  QWidget::raise();
  QWidget::show();
  return;
}
