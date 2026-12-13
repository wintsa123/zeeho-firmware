// 功能：PowerManagerModule：关闭 Screen。
// 名称：closeScreen
// 地址：0x14bd0
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::closeScreen() */

void PowerManagerModule::closeScreen(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0xf6;
  local_14 = "powermanagermodule.cpp";
  local_10 = "void PowerManagerModule::closeScreen()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"closeScreen");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf6);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_20);
  return;
}
