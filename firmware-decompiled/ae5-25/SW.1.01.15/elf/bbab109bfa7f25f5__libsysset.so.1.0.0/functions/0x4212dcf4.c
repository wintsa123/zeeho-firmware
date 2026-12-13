// 功能：FirstFrameMonitor：处理定时器事件。
// 名称：timerEvent
// 地址：0x4212dcf4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::timerEvent(QTimerEvent*) */

void FirstFrameMonitor::timerEvent(QTimerEvent *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 100;
  local_1c = "src/firstframemonitor.cpp";
  local_18 = "virtual void FirstFrameMonitor::timerEvent(QTimerEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[FSM]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"timerEvent 4s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"timerEvent");
  QTextStream::operator<<(*(QTextStream **)pQVar1,100);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_28);
  sendFlushDoneSignal((FirstFrameMonitor *)param_1);
  if (param_1[8] != (QTimerEvent)0x0) {
    QObject::killTimer((int)param_1);
  }
  return;
}
