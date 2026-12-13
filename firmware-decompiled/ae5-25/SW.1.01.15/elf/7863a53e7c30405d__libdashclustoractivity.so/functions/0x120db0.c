// 功能：Music slot_DecVolume（音量） 中可见启动定时器、显示控件、请求重绘。
// 名称：slot_DecVolume
// 地址：0x120db0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_DecVolume() */

void __thiscall Music::slot_DecVolume(Music *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x30c;
  local_1c = "../Menu/Music/Music.cpp";
  local_18 = "void Music::slot_DecVolume()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_DecVolume");
  QDebug::operator<<(pQVar1,0x30c);
  QDebug::~QDebug(aQStack_28);
  if (this[0xc5] != (Music)0x0) {
    QTimer::start(*(int *)(this + 0xc0));
    this[0xc5] = (Music)0x0;
  }
  iVar2 = GetCurrentVolume();
  local_24 = 1;
  uStack_20 = 0x313;
  local_1c = "../Menu/Music/Music.cpp";
  local_18 = "void Music::slot_DecVolume()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_DecVolume");
  QDebug::operator<<(pQVar1,0x313);
  QDebug::~QDebug(aQStack_28);
  iVar3 = QWidget::isVisible(*(QWidget **)(this + 0x84));
  if (iVar3 == 0) {
    QWidget::show();
  }
  iVar3 = QProgressBar::minimum();
  if (iVar2 + -1 < iVar3) {
    QProgressBar::minimum();
  }
  else {
    iVar3 = QProgressBar::maximum();
    if (iVar3 < iVar2 + -1) {
      QProgressBar::maximum();
    }
  }
  QProgressBar::setValue(*(int *)(this + 0x84));
  QWidget::update();
  SetSystemVolume((int *)this);
  return;
}
