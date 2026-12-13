// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewMealigeTxt
// 地址：0x4d8a4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewMealigeTxt() */

void BoardBottomBar::NewMealigeTxt(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x3a1;
  local_14 = "clusterview/cluster/DashTheme01.cpp";
  local_10 = "void BoardBottomBar::NewMealigeTxt()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewMealigeTxt");
  QDebug::operator<<(pQVar1,0x3a1);
  QDebug::~QDebug(aQStack_20);
  return;
}
