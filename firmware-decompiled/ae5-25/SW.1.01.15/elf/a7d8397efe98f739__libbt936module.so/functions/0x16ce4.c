// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：initial
// 地址：0x16ce4
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::initial() */

void __thiscall BT936Module::initial(BT936Module *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x37;
  local_1c = "bt936module.cpp";
  local_18 = "int BT936Module::initial()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x37);
  QDebug::operator<<(pQVar1,"------BT936Module initial");
  QDebug::~QDebug(aQStack_28);
  iVar2 = BT936Control::getInstance();
  *(int *)(this + 0x1c) = iVar2;
  if (iVar2 == 0) {
    local_24 = 1;
    uStack_20 = 0x57;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::initial()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x57);
    QDebug::operator<<(pQVar1,"---get bt936ctl error---");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    QObject::connect((Connection *)&local_24,iVar2,"2ATResponseERR()",this,"1responseError()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseEnableStatus(int)",this,"1responseEnableStatus(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponseScan(string)",
                     this,"1responseScan(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponseName(string)",
                     this,"1responseName(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseVersion(string)",this,"1responseVersion(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponseAddr(string)",
                     this,"1responseAddr(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponsePairList(string)",this,"1responsePairList(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseConnectionStatus(int,string)",this,
                     "1responseConnectionStatus(int,string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponsePIN(string)",
                     this,"1responsePIN(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseDiscoverMode(int)",this,"1responseDiscoverMode(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponseConnMode(int)"
                     ,this,"1responseConnMode(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseHFPStatus(string)",this,"1responseHFPStatus(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseA2DPStatus(string)",this,"1responseA2DPStatus(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseMusicStatus(int)",this,"1responseMusicStatus(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseDeviceAddrName(string)",this,"1responseDeviceAddrName(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseAutoConnectStatus(string)",this,
                     "1responseAutoConnectStatus(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseCallingStatus(int)",this,"1responseCallingStatus(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseBatteryStatus(string)",this,"1responseBatteryStatus(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponsePairListCount(int)",this,"1responsePairListCount(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseA2dpStreamStatus(int)",this,"1responseA2dpStreamStatus(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponseOTAMode(int)",
                     this,"1responseOTAMode(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponsePrimaryDevice(string,int)",this,
                     "1responsePrimaryDevice(string,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),"2ATResponseATEMode(int)",
                     this,"1responseATEMode(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(this + 0x1c),
                     "2ATResponseSetVolume(int)",this,"1responseSetVolume(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    BT936Control::startATResponse();
  }
  this[0x24] = (BT936Module)0x0;
  return;
}
