// 功能：功能未能确认；可见对 Api_BtPhone::api_btPhoneGetOutgoingCallNum、QMessageLogger::debug 的调用。
// 名称：dashclutorModule_btPhoneGetOutgoingCallNum
// 地址：0x2a054
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btPhoneGetOutgoingCallNum(char*) */

void __thiscall
DashClustorModule::dashclutorModule_btPhoneGetOutgoingCallNum(DashClustorModule *this,char *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(char **)(this + 0x4cc) != (char *)0x0) {
    Api_BtPhone::api_btPhoneGetOutgoingCallNum(*(char **)(this + 0x4cc));
  }
  local_3c = 1;
  uStack_38 = 0x1ab;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_btPhoneGetOutgoingCallNum(char*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_50,pQVar1);
  local_54 = QTime::currentTime();
  ::operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"dashclutorModule_btPhoneGetOutgoingCallNum");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ab);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pszCallNum:");
  QString::QString(aQStack_48,param_1);
  QString::toUtf8_helper(aQStack_44);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*param_1);
  QDebug::operator<<(pQVar1,endl);
  QByteArray::~QByteArray(aQStack_40);
  QByteArray::~QByteArray((QByteArray *)aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  return;
}
