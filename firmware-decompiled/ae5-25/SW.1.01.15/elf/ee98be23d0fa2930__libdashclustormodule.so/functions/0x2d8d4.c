// 功能：处理 WiFi 状态通知：将状态码 param_1 映射为 0/1/2（2 或 8→1，7→2，其它→0）并发出 m_signal_sendWifiStatus。
// 名称：dashclutorModule_getWifiStatus
// 地址：0x2d8d4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_getWifiStatus(int, int) */

void __thiscall
DashClustorModule::dashclutorModule_getWifiStatus(DashClustorModule *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((param_1 == 2) || (param_1 == 8)) {
    iVar2 = 1;
  }
  else if (param_1 == 7) {
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  local_3c = 1;
  uStack_38 = 0x4b3;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_getWifiStatus(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"dashclutorModule_getWifiStatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiStatus: ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  m_signal_sendWifiStatus((uchar)this);
  return;
}
