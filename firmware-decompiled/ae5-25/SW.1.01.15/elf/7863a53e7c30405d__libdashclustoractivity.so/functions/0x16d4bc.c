// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewAutoLight
// 地址：0x16d4bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewAutoLight() */

void BoardTopBar::NewAutoLight(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x33c;
  local_14 = "../Menu/Theme/DashTheme04.cpp";
  local_10 = "void BoardTopBar::NewAutoLight()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewAutoLight");
  QDebug::operator<<(pQVar1,0x33c);
  QDebug::~QDebug(aQStack_20);
  return;
}
