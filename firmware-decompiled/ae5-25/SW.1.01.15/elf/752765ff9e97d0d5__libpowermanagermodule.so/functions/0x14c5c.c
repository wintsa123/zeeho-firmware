// 功能：PowerManagerModule：打开 Screen。
// 名称：openScreen
// 地址：0x14c5c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::openScreen() */

void PowerManagerModule::openScreen(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0xfd;
  local_14 = "powermanagermodule.cpp";
  local_10 = "void PowerManagerModule::openScreen()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"openScreen");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xfd);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_20);
  return;
}
