// 功能：Music UpdateWidget 中可见更新标签文本、取本地化文本、请求重绘，间接调用目标待核。
// 名称：UpdateWidget
// 地址：0x11f654
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::UpdateWidget() */

void __thiscall Music::UpdateWidget(Music *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QString *pQVar3;
  undefined4 uVar4;
  RefCount *local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x188;
  local_24 = "../Menu/Music/Music.cpp";
  local_20 = "virtual void Music::UpdateWidget()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpdateWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpdateWidget");
  QDebug::operator<<(pQVar1,0x188);
  QDebug::~QDebug(aQStack_30);
  (**(code **)(*(int *)this + 0x11c))(this);
  pQVar3 = *(QString **)(this + 0x88);
  QFont::QFont((QFont *)&local_2c,(QFont *)(*(int *)(pQVar3 + 0x14) + 0x28));
  local_34 = *(RefCount **)(this + 0x68);
  QtPrivate::RefCount::ref(local_34);
  GetElidedText(aQStack_30,(QFont *)&local_2c,(QString *)&local_34,0x1e0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)aQStack_30);
  QString::~QString((QString *)&local_34);
  QFont::~QFont((QFont *)&local_2c);
  if (*(int *)(this + 0x98) == 0) {
    local_2c = 1;
    uStack_28 = 0x18d;
    local_24 = "../Menu/Music/Music.cpp";
    local_20 = "virtual void Music::UpdateWidget()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpdateWidget");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpdateWidget");
    QDebug::operator<<(pQVar1,0x18d);
    QDebug::~QDebug(aQStack_30);
    QCoreApplication::translate((char *)&local_2c,"TrMenu","",0);
    uVar2 = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0x68) = local_2c;
    local_2c = uVar2;
    QString::~QString((QString *)&local_2c);
  }
  else if ((*(int *)(this + 0x98) == 2) && (*(int *)(this + 0x44) == 3)) {
    local_2c = 1;
    uStack_28 = 0x193;
    local_24 = "../Menu/Music/Music.cpp";
    local_20 = "virtual void Music::UpdateWidget()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpdateWidget");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpdateWidget");
    QDebug::operator<<(pQVar1,0x193);
    QDebug::~QDebug(aQStack_30);
    uVar4 = 0xffffffff;
    QCoreApplication::translate((char *)&local_2c,"TrMenu",&DAT_0019bdfc,0);
    uVar2 = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0x68) = local_2c;
    local_2c = uVar2;
    QString::~QString((QString *)&local_2c);
    pQVar3 = *(QString **)(this + 0x88);
    QFont::QFont((QFont *)&local_2c,(QFont *)(*(int *)(pQVar3 + 0x14) + 0x28));
    local_34 = *(RefCount **)(this + 0x68);
    QtPrivate::RefCount::ref(local_34);
    GetElidedText(aQStack_30,(QFont *)&local_2c,(QString *)&local_34,0x1e0,uVar4);
    QLabel::setText(pQVar3);
    QString::~QString((QString *)aQStack_30);
    QString::~QString((QString *)&local_34);
    QFont::~QFont((QFont *)&local_2c);
  }
  UpdateInfoIcon(this);
  QWidget::update();
  return;
}
