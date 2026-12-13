// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：initial
// 地址：0x17ddc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::initial() */

undefined4 __thiscall OTAModule::initial(OTAModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QTimer *this_00;
  LinkPhoneManager *pLVar3;
  undefined4 uVar4;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x96;
  local_28 = "otamodule.cpp";
  local_24 = "int OTAModule::initial()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x96);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_34);
  iVar2 = OTAControl::getInstance();
  *(int *)(this + 0x10) = iVar2;
  if (iVar2 == 0) {
    local_30 = 1;
    uStack_2c = 0xb1;
    local_28 = "otamodule.cpp";
    local_24 = "int OTAModule::initial()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb1);
    QDebug::operator<<(pQVar1,"---get OTActl error---");
    QDebug::~QDebug(aQStack_34);
  }
  else {
    QObject::connect((Connection *)&local_30,iVar2,"2updateInfo(string)",this,
                     "1sendUpdateInfo(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),
                     "2reportDownloadProgress(int)",this,"1sendDownloadProgress(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),
                     "2reportDownloadState(int)",this,"1sendDownloadState(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2regDevSuccess()",this,
                     "1emit_deviceRegSuccess()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2regDevFailed()",this,
                     "1emit_deviceRegFailed()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2ota_startUnZIP()",this,
                     "1slots_startUnZIP()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2ota_finishedUnZIP()",
                     this,"1slots_finishedUnZIP()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2ota_errorUnZIP()",this,
                     "1slots_errorUnZIP()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2updateVersion(string)",
                     this,"2updateVersion(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2downloadFailed()",this,
                     "2downloadFailed()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x10),"2start_upgrade()",this,
                     "1slots_startUpgrade()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    OTAControl::deleteUpgradeFiles();
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)0x0);
    *(QTimer **)(this + 0x20) = this_00;
    QTimer::setInterval((int)this_00);
    QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 0x20),"2timeout()",this,
                     "1connect_to_checkVersion_timeout()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
  }
  FUN_00017844((Connection *)&local_30,"192.168.0.1");
  pLVar3 = operator_new(0x24);
  apis::socket_l::LinkPhoneManager::LinkPhoneManager(pLVar3,0x2ac6,(Connection *)&local_30);
  *(LinkPhoneManager **)(this + 0x28) = pLVar3;
  std::__cxx11::string::_M_dispose();
  apis::socket_l::LinkPhoneManager::initPhoneService();
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),"2signalStartOta(int)",
                   this,"1slots_startOta(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalDownloadProgress(int)",this,"1slots_downloadProgress(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalPreprareTransferData(int)",this,"1slots_preprareTransfer(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalTransferDataProgress(int)",this,"1slots_transferDataProgress(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalStartVerifyDownloadMd5File()",this,"1slots_startVerifyDownloadMd5File()",
                   0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalFinishedVerifyDownloadMd5File(int)",this,
                   "1slots_finishedVerifyDownloadMd5File(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),"2signalStartUnzip()",this
                   ,"1slots_startUnzip()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalFinishedUnzip(int)",this,"1slots_finishedUnzip(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalStartVerifyPackBinFile()",this,"1slots_startVerifyPackBinFile()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalFinishedVerifyPackBinFile(int)",this,
                   "1slots_finishedVerifyPackBinFile(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalWifiDisconnected()",this,"1slots_otaWifiDisconnectedState()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),"2signalCancelOtaReq()",
                   this,"1slots_otaCancelOtaReq()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QMetaObject::normalizedType((char *)&local_30);
  QMetaType::registerNormalizedType
            ((Connection *)&local_30,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Construct,0x18,3
             ,0);
  QByteArray::~QByteArray((QByteArray *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalStartWallpaper(int)",this,"1slots_startWallpaper(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((Connection *)&local_30,**(undefined4 **)(this + 0x28),
                   "2signalUseWallpaper(std::string)",this,"1slots_useWallpaper(std::string)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QMetaObject::normalizedType((char *)&local_30);
  QMetaType::registerNormalizedType
            ((Connection *)&local_30,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Construct,
             0xc,3,0);
  QByteArray::~QByteArray((QByteArray *)&local_30);
  uVar4 = WifiControl::getInstance();
  QObject::connect((Connection *)&local_30,uVar4,
                   "2apP2pNetlinkEvent(const string&,WifiControl::WifiApP2pInfo)",this,
                   "1slots_apP2pNetlinkEventHandle(const string&,WifiControl::WifiApP2pInfo)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  initConnectSlotEcModule(this);
  return 0;
}
