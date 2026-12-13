// 功能：功能未能确认；可见对 QTimer::stop、QMessageLogger::debug 的调用。
// 名称：delaySendFinished
// 地址：0x41ea5498
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::delaySendFinished() */

void __thiscall ComPassWord::delaySendFinished(ComPassWord *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QTimer::stop();
  local_24 = 1;
  uStack_20 = 0x67;
  local_1c = "dialog/compassword.cpp";
  local_18 = "void ComPassWord::delaySendFinished()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input finished,password:");
  QDebug::operator<<(pQVar1,*(int *)(this + 0x28));
  QDebug::~QDebug(aQStack_28);
  inputFinished(this,*(int *)(this + 0x28));
  return;
}
