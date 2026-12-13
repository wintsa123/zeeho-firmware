// 功能：功能未能确认；可见对 BlueToothModule::btPhoneGetOutgoingCallPhone、BlueToothModule::btPhoneGetOutgoingCallNum 的调用。
// 名称：api_btPhoneGetOutgoingCallNum
// 地址：0x32524
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btPhoneGetOutgoingCallNum(char*) */

void Api_BtPhone::api_btPhoneGetOutgoingCallNum(char *param_1)

{
  char *pcVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(param_1 + 0x4d0) != 0) {
    pcVar1 = (char *)BlueToothModule::btPhoneGetOutgoingCallPhone();
    iVar2 = BlueToothModule::btPhoneGetOutgoingCallNum(*(_BTAddr **)(param_1 + 0x4d0),pcVar1);
    if (iVar2 != 0) {
      local_2c = 1;
      uStack_28 = 0x3d5;
      local_24 = "dashclustor_btPhone/api_btphone.cpp";
      local_20 = "void Api_BtPhone::api_btPhoneGetOutgoingCallNum(char*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
      QDebug::QDebug(aQStack_34,pQVar3);
      local_38 = QTime::currentTime();
      ::operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"api_btPhoneGetOutgoingCallNum");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3d5);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"btPhoneGetOutgoingCallNum call fail.\n");
      QDebug::operator<<(pQVar3,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
  }
  return;
}
