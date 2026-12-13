// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：homeLongRelease
// 地址：0x41e95df0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::homeLongRelease() */

void BaseBar::homeLongRelease(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x120;
  local_14 = "base/basebar.cpp";
  local_10 = "void BaseBar::homeLongRelease()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  QDebug::operator<<(pQVar1,"home long release!");
  QDebug::~QDebug(aQStack_20);
  return;
}
