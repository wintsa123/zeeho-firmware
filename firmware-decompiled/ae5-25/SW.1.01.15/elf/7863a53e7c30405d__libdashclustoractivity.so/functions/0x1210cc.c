// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：DoubleDownClick
// 地址：0x1210cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::DoubleDownClick() */

void Music::DoubleDownClick(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x343;
  local_14 = "../Menu/Music/Music.cpp";
  local_10 = "void Music::DoubleDownClick()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_20,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleDownClick");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleDownClick");
  QDebug::operator<<(pQVar1,0x343);
  QDebug::~QDebug(aQStack_20);
  return;
}
