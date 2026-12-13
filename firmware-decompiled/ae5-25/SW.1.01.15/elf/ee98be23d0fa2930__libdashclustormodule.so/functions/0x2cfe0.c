// 功能：功能未能确认；可见对 QString::QString、QMessageLogger::debug 的调用。
// 名称：ate_reqTestLED
// 地址：0x2cfe0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::ate_reqTestLED(int) */

void DashClustorModule::ate_reqTestLED(int param_1)

{
  QDebug *pQVar1;
  QString aQStack_40 [4];
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::QString(aQStack_40,"TestLED");
  local_2c = 1;
  uStack_28 = 0x400;
  local_24 = "dashclustormodule.cpp";
  local_20 = "void DashClustorModule::ate_reqTestLED(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ate_reqTestLED");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x400);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  QString::~QString(aQStack_40);
  return;
}
