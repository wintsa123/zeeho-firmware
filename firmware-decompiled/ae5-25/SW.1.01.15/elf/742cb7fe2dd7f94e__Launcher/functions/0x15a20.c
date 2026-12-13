// 功能：功能未能确认；可见对 QMessageLogger::QMessageLogger、QMessageLogger::debug 的调用。
// 名称：_exeSvcFinished
// 地址：0x15a20
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartupPrivate::_exeSvcFinished() */

void __thiscall SystemStartupPrivate::_exeSvcFinished(SystemStartupPrivate *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  QMessageLogger aQStack_1c [20];

  QMessageLogger::QMessageLogger
            (aQStack_1c,"systemstart.cpp",0x66,"void SystemStartupPrivate::_exeSvcFinished()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[MainStart]");
  QDebug::operator<<(pQVar1,"_exeSvcFinished");
  QDebug::~QDebug(aQStack_20);
  QObject::disconnect(*(QObject **)(this + 4),(char *)0x0,(QObject *)0x0,(char *)0x0);
  if (*(int *)(this + 0xc) != 0) {
    QTimer::setSingleShot(*(QTimer **)(this + 0xc),true);
    QTimer::start(*(int *)(this + 0xc));
  }
  return;
}
