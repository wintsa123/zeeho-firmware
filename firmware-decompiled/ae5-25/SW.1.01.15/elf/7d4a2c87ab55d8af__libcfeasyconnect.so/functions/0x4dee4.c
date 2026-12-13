// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewAutoLight
// 地址：0x4dee4
// 组件：libcfeasyconnect.so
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
  uStack_18 = 0x42e;
  local_14 = "clusterview/cluster/DashTheme01.cpp";
  local_10 = "void BoardTopBar::NewAutoLight()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewAutoLight");
  QDebug::operator<<(pQVar1,0x42e);
  QDebug::~QDebug(aQStack_20);
  return;
}
