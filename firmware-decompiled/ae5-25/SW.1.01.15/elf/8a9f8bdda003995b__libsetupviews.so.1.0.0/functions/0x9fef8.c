// 功能：SetupServoVer::clickedSlot：打印退出舵机版本信息日志并关闭界面。
// 名称：clickedSlot
// 地址：0x9fef8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServoVer::clickedSlot() */

void SetupServoVer::clickedSlot(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x21;
  local_1c = "src/extendedview/setupservoinfo.cpp";
  local_18 = "void SetupServoVer::clickedSlot()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupservoinfo.cpp]");
  QDebug::operator<<(pQVar1,"exit servo info.");
  QDebug::~QDebug(aQStack_28);
  QObject::deleteLater();
  return;
}
