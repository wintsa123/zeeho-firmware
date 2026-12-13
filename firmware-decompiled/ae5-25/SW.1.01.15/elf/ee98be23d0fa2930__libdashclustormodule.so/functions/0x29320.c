// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclutorModule_btphoneSignal
// 地址：0x29320
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btphoneSignal(unsigned char) */

void __thiscall
DashClustorModule::dashclutorModule_btphoneSignal(DashClustorModule *this,uchar param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x105;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_btphoneSignal(uint8_t)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_btphoneSignal");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x105);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"signal: level");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  this[0x11] = (DashClustorModule)param_1;
  m_signal_mbtSignal((char)this);
  return;
}
