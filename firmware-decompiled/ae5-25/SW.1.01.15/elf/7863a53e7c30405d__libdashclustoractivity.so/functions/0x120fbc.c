// 功能：Music::SingleDownClick：记录调试日志后调用 slot_btMusicNext 触发下一曲。
// 名称：SingleDownClick
// 地址：0x120fbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::SingleDownClick() */

void __thiscall Music::SingleDownClick(Music *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x33c;
  local_1c = "../Menu/Music/Music.cpp";
  local_18 = "void Music::SingleDownClick()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SingleDownClick");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SingleDownClick");
  QDebug::operator<<(pQVar1,0x33c);
  QDebug::~QDebug(aQStack_28);
  slot_btMusicNext(this);
  return;
}
