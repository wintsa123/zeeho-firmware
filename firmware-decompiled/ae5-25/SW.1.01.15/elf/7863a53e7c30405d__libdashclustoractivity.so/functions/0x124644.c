// 功能：CallInfo::CycleTimerStop：当循环定时器处于激活状态（字段 >=0）时停止 QTimer，置 this[0xd4]=0 并打印 "m_cycleTimer stop!"。
// 名称：CycleTimerStop
// 地址：0x124644
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::CycleTimerStop() */

void __thiscall CallInfo::CycleTimerStop(CallInfo *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (-1 < *(int *)(*(int *)(this + 0xd0) + 8)) {
    QTimer::stop();
    this[0xd4] = (CallInfo)0x0;
    local_1c = 1;
    uStack_18 = 0x8a;
    local_14 = "../Menu/Dialog/CallInfo.cpp";
    local_10 = "void CallInfo::CycleTimerStop()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"CallInfo::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CycleTimerStop");
    QDebug::operator<<(pQVar1,"m_cycleTimer stop!");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
