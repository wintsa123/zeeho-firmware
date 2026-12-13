// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_btMusicPause
// 地址：0x11ff00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_btMusicPause() */

void __thiscall Music::slot_btMusicPause(Music *this)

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
    uStack_20 = 0x28f;
    local_1c = "../Menu/Music/Music.cpp";
    local_18 = "void Music::slot_btMusicPause()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music::slot_btMusicPause");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btMusicPause");
    QDebug::operator<<(pQVar1,0x28f);
    QDebug::~QDebug(aQStack_28);
    QTimer::stop();
    *(undefined4 *)(this + 0x44) = 2;
    UpdateInfoIcon(this);
    QWidget::update();
  }
  return;
}
