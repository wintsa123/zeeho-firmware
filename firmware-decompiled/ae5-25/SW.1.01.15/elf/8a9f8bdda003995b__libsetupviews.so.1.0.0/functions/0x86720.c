// 功能：SetupTime::exitTimeSlot：打印退出时间设置的调试日志并关闭当前对话框。
// 名称：exitTimeSlot
// 地址：0x86720
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::exitTimeSlot() */

void SetupTime::exitTimeSlot(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x4f;
  local_1c = "src/extendedview/setuptime.cpp";
  local_18 = "void SetupTime::exitTimeSlot()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setuptime.cpp]");
  QDebug::operator<<(pQVar1,"exit setup time.");
  QDebug::~QDebug(aQStack_28);
  QObject::deleteLater();
  return;
}
