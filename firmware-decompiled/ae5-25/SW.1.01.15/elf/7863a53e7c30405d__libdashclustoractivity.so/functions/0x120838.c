// 功能：功能未能确认；可见对 QTimer::stop、QCoreApplication::translate 的调用。
// 名称：slot_update
// 地址：0x120838
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_update(int) */

void __thiscall Music::slot_update(Music *this,int param_1)

{
  QDebug *pQVar1;
  QString *this_00;
  int iVar2;
  RefCount *pRVar3;
  QString *pQVar4;
  RefCount *local_3c;
  RefCount *local_38;
  QString aQStack_34 [8];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x44) == 3) {
    if (-1 < *(int *)(*(int *)(this + 0x90) + 8)) {
      QTimer::stop();
    }
    this_00 = (QString *)local_2c;
    *(undefined4 *)(this + 0x7c) = 0;
    QCoreApplication::translate((char *)this_00,"TrMenu",&DAT_0019bdfc,0);
    iVar2 = *(int *)(this + 0x68);
    *(int *)(this + 0x68) = local_2c[0];
    local_2c[0] = iVar2;
    QString::~QString(this_00);
    iVar2 = QWidget::isVisible((QWidget *)this);
    if (iVar2 == 0) goto LAB_00120964;
    QLabel::text();
    QCoreApplication::translate((char *)this_00,"TrMenu",&DAT_0019bdfc,0);
    iVar2 = operator==(aQStack_34,this_00);
    QString::~QString(this_00);
    QString::~QString(aQStack_34);
    if (iVar2 != 0) goto LAB_00120964;
    local_2c[0] = 1;
    local_2c[1] = 0x2d4;
    local_24 = "../Menu/Music/Music.cpp";
    local_20 = "void Music::slot_update(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_34,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WARNING");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_update");
    QDebug::operator<<(pQVar1,0x2d4);
    QDebug::~QDebug((QDebug *)aQStack_34);
    pQVar4 = *(QString **)(this + 0x88);
    QFont::QFont((QFont *)this_00,(QFont *)(*(int *)(pQVar4 + 0x14) + 0x28));
    local_38 = *(RefCount **)(this + 0x68);
    QtPrivate::RefCount::ref(local_38);
    GetElidedText(aQStack_34,this_00,(QString *)&local_38,0x1e0);
    QLabel::setText(pQVar4);
    QString::~QString(aQStack_34);
    QString::~QString((QString *)&local_38);
  }
  else {
    if ((1 < *(int *)(this + 0x44) - 1U) || (param_1 != 1)) goto LAB_00120964;
    iVar2 = QWidget::isVisible((QWidget *)this);
    this_00 = aQStack_34;
    if (iVar2 != 0) {
      local_2c[1] = 0x2dc;
      local_24 = "../Menu/Music/Music.cpp";
      local_20 = "void Music::slot_update(int)";
      local_1c = "default";
      local_2c[0] = param_1;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)this_00,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WARNING");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_update");
      QDebug::operator<<(pQVar1,0x2dc);
      QDebug::~QDebug((QDebug *)this_00);
      pQVar4 = *(QString **)(this + 0x88);
      QFont::QFont((QFont *)local_2c,(QFont *)(*(int *)(pQVar4 + 0x14) + 0x28));
      local_38 = *(RefCount **)(this + 0x68);
      QtPrivate::RefCount::ref(local_38);
      GetElidedText(this_00,(QFont *)local_2c,(QString *)&local_38,0x1e0);
      QLabel::setText(pQVar4);
      QString::~QString(this_00);
      QString::~QString((QString *)&local_38);
      QFont::~QFont((QFont *)local_2c);
      if (*(int *)(*(int *)(this + 0x90) + 8) < 0) {
        QTimer::start();
      }
    }
    QFont::QFont((QFont *)this_00);
    QString::QString((QString *)local_2c,"Alibaba PuHuiTi");
    QFont::setFamily(this_00);
    QString::~QString((QString *)local_2c);
    QFont::setPixelSize((int)this_00);
    QFont::QFont((QFont *)local_2c,(QFont *)this_00);
    local_3c = *(RefCount **)(this + 0x6c);
    QtPrivate::RefCount::ref(local_3c);
    GetElidedText((QString *)&local_38,(QFont *)local_2c,(QString *)&local_3c,0x1a4);
    pRVar3 = *(RefCount **)(this + 0x6c);
    *(RefCount **)(this + 0x6c) = local_38;
    local_38 = pRVar3;
    QString::~QString((QString *)&local_38);
    QString::~QString((QString *)&local_3c);
    QFont::~QFont((QFont *)local_2c);
  }
  QFont::~QFont((QFont *)this_00);
LAB_00120964:
  UpdateInfoIcon(this);
  QWidget::update();
  return;
}
