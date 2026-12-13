// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_btMusicStop
// 地址：0x120230
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_btMusicStop() */

void __thiscall Music::slot_btMusicStop(Music *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x44) != 3) {
    local_24 = 1;
    uStack_20 = 0x2b0;
    local_1c = "../Menu/Music/Music.cpp";
    local_18 = "void Music::slot_btMusicStop()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music::slot_btMusicStop");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btMusicStop");
    QDebug::operator<<(pQVar1,0x2b0);
    QDebug::~QDebug(aQStack_28);
    QTimer::stop();
    UpdatePlayStatus(this,this + 0xa4);
    *(undefined4 *)(this + 0x44) = 2;
    UpdateInfoIcon(this);
    QWidget::update();
  }
  return;
}
