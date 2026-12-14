// 功能：api_btphone_AudioPlayControl，打印地址与命令后，在模块可用且蓝牙服务启用时把 0–3 号音频控制命令转交 BlueToothModule::btAudioPlayControl，超范围命令仅打印 fail 日志。
// 名称：api_btphone_AudioPlayControl
// 地址：0x37c18
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_AudioPlayControl(_BTAddr*, BtModuleAduioControlCommand) */

void __thiscall
Api_BtPhone::api_btphone_AudioPlayControl(Api_BtPhone *this,char *param_1,uint param_3)

{
  QDebug *pQVar1;
  int iVar2;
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

  local_3c = 1;
  uStack_38 = 0x64f;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::api_btphone_AudioPlayControl(BtAddr*, BtModuleAduioControlCommand)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_50,pQVar1);
  local_54 = QTime::currentTime();
  ::operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"api_btphone_AudioPlayControl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x64f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtAddr: ");
  QString::QString(aQStack_48,param_1);
  QString::toUtf8_helper(aQStack_44);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  QDebug::operator<<(pQVar1,endl);
  QByteArray::~QByteArray(aQStack_40);
  QByteArray::~QByteArray((QByteArray *)aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  if ((*(int *)(this + 0x4d0) != 0) && (iVar2 = BlueToothModule::IsBtServiceEable(), iVar2 != 0)) {
    if (param_3 < 4) {
      BlueToothModule::btAudioPlayControl(*(undefined4 *)(this + 0x4d0),param_1,param_3);
    }
    else {
      local_3c = 1;
      uStack_38 = 0x65a;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 =
      "void Api_BtPhone::api_btphone_AudioPlayControl(BtAddr*, BtModuleAduioControlCommand)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [apiBtphone]:");
      QDebug::QDebug(aQStack_50,pQVar1);
      local_54 = QTime::currentTime();
      ::operator<<(aQStack_4c,aQStack_50,&local_54);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"api_btphone_AudioPlayControl");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x65a);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fail:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtAddr: ");
      QString::QString(aQStack_48,param_1);
      QString::toUtf8_helper(aQStack_44);
      QByteArray::toHex();
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
      QDebug::operator<<(pQVar1,endl);
      QByteArray::~QByteArray(aQStack_40);
      QByteArray::~QByteArray((QByteArray *)aQStack_44);
      QString::~QString(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      QDebug::~QDebug(aQStack_50);
      QDebug::~QDebug(aQStack_58);
    }
  }
  return;
}
