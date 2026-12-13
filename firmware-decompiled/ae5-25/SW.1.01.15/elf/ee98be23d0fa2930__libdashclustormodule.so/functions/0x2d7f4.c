// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclutorModule_reqQRCodeUrl
// 地址：0x2d7f4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_reqQRCodeUrl() */

void __thiscall DashClustorModule::dashclutorModule_reqQRCodeUrl(DashClustorModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x495;
  local_24 = "dashclustormodule.cpp";
  local_20 = "void DashClustorModule::dashclutorModule_reqQRCodeUrl()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"dashclutorModule_reqQRCodeUrl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x495);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"req QRCodeUrl info:");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  m_signal_getQRCodeUrl(this);
  return;
}
