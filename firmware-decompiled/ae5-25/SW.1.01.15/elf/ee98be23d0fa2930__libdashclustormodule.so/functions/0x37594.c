// 功能：Api_BtPhone：读取 btphone_BtPairingReqInfo。
// 名称：get_btphone_BtPairingReqInfo
// 地址：0x37594
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_BtPairingReqInfo() */

undefined4 __thiscall Api_BtPhone::get_btphone_BtPairingReqInfo(Api_BtPhone *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(int *)(this + 0x4d0) == 0) || (iVar3 = BlueToothModule::IsBtServiceEable(), iVar3 == 0)) {
    local_2c = 1;
    uStack_28 = 0x5f2;
    local_24 = "dashclustor_btPhone/api_btphone.cpp";
    local_20 = "BtPairingReq* Api_BtPhone::get_btphone_BtPairingReqInfo()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_34,pQVar1);
    local_38 = QTime::currentTime();
    ::operator<<(aQStack_30,aQStack_34,&local_38);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"get_btphone_BtPairingReqInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5f2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"null get_btPairingReqInfo data");
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_34);
    QDebug::~QDebug(aQStack_3c);
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(this + 0x4d0) + 0x38);
  }
  return uVar2;
}
