// 功能：功能未能确认；可见对 QMessageLogger::QMessageLogger、QMessageLogger::debug 的调用。
// 名称：_startupSvcThread
// 地址：0x15954
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartupPrivate::_startupSvcThread() */

void __thiscall SystemStartupPrivate::_startupSvcThread(SystemStartupPrivate *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  QMessageLogger aQStack_1c [20];

  QMessageLogger::QMessageLogger
            (aQStack_1c,"systemstart.cpp",0x4e,"void SystemStartupPrivate::_startupSvcThread()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[MainStart]");
  QDebug::operator<<(pQVar1,"_startupSvcThread");
  QDebug::~QDebug(aQStack_20);
  SvcControl::exeStage(*(undefined4 *)(this + 4),1,0);
  return;
}
