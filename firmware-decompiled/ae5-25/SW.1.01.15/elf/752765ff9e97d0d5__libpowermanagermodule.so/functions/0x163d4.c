// 功能：PowerManagerModule::offStateExit 关机状态退出处理：打印日志，停止关机定时器 this+0x30，并把上一状态字段 this+0x48 置 2。
// 名称：offStateExit
// 地址：0x163d4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::offStateExit() */

void __thiscall PowerManagerModule::offStateExit(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x225;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::offStateExit()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---offStateExit---");
  QDebug::~QDebug(aQStack_28);
  QTimer::stop();
  *(undefined4 *)(this + 0x48) = 2;
  return;
}
