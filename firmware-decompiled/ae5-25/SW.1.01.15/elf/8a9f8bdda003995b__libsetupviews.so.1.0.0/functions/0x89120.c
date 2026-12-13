// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：clickedReturn
// 地址：0x89120
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVer::clickedReturn() */

void SetupGPLVer::clickedReturn(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x44;
  local_1c = "src/extendedview/setupsysteminfo.cpp";
  local_18 = "void SetupGPLVer::clickedReturn()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupsysteminfo.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickedReturn");
  QDebug::operator<<(pQVar1,0x44);
  QDebug::~QDebug(aQStack_28);
  QObject::deleteLater();
  return;
}
