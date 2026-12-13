// 功能：功能未能确认；可见对 Api_BtPhone::api_btPhoneIsCallProgressing、QMessageLogger::debug 的调用。
// 名称：dashclutorModule_btPhoneIsCallProgressing
// 地址：0x29e30
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btPhoneIsCallProgressing() */

uint __thiscall
DashClustorModule::dashclutorModule_btPhoneIsCallProgressing(DashClustorModule *this)

{
  uint uVar1;
  QDebug *pQVar2;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar1 = 0;
  if (*(Api_BtPhone **)(this + 0x4cc) != (Api_BtPhone *)0x0) {
    uVar1 = Api_BtPhone::api_btPhoneIsCallProgressing(*(Api_BtPhone **)(this + 0x4cc));
  }
  local_2c = 1;
  uStack_28 = 0x187;
  local_24 = "dashclustormodule.cpp";
  local_20 = "bool DashClustorModule::dashclutorModule_btPhoneIsCallProgressing()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar2);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"dashclutorModule_btPhoneIsCallProgressing");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x187);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"result:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar1);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  return uVar1 & 1;
}
