// 功能：SetupSystemVer::clickedSlot：打印退出系统信息日志并关闭当前界面。
// 名称：clickedSlot
// 地址：0x890a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemVer::clickedSlot() */

void SetupSystemVer::clickedSlot(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x25;
  local_1c = "src/extendedview/setupsysteminfo.cpp";
  local_18 = "void SetupSystemVer::clickedSlot()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupsysteminfo.cpp]");
  QDebug::operator<<(pQVar1,"exit system info.");
  QDebug::~QDebug(aQStack_28);
  QObject::deleteLater();
  return;
}
