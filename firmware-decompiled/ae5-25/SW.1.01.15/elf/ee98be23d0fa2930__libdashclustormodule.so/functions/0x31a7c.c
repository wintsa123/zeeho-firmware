// 功能：功能未能确认；可见对 BlueToothModule::IsBtServiceEable、BlueToothModule::btGetVersion 的调用。
// 名称：api_btphone_getVersion
// 地址：0x31a7c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_getVersion(unsigned char*, int) */

void Api_BtPhone::api_btphone_getVersion(uchar *param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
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

  if ((*(int *)(param_1 + 0x4d0) != 0) && (iVar2 = BlueToothModule::IsBtServiceEable(), iVar2 != 0))
  {
    BlueToothModule::btGetVersion(*(uchar **)(param_1 + 0x4d0),param_2);
  }
  QString::fromUtf8(aQStack_40,(char *)param_2,-1);
  local_2c = 1;
  uStack_28 = 0x208;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::api_btphone_getVersion(unsigned char*, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"api_btphone_getVersion");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x208);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  QString::~QString(aQStack_40);
  return;
}
