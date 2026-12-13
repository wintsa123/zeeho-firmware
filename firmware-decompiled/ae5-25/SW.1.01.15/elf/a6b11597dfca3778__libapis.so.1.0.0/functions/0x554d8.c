// 功能：WifiControlPrivate：处理 WifiStaEvent 事件。
// 名称：onWifiStaEvent
// 地址：0x554d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::onWifiStaEvent(network::WifiStaEventDetail const&) */

undefined4 __thiscall
WifiControlPrivate::onWifiStaEvent(WifiControlPrivate *this,WifiStaEventDetail *param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  WifiStaInfo *pWVar5;
  int iVar6;
  QList<WifiControl::WifiStaInfo> *pQVar7;
  int iVar8;
  undefined4 *puVar9;
  QString *pQVar10;
  QList *pQVar11;
  WifiControl *this_00;
  code *pcVar12;
  QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *pQVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *local_e4;
  RefCount *local_e0;
  RefCount *pRStack_dc;
  RefCount *local_d8;
  int iStack_d4;
  undefined4 *local_d0;
  undefined4 *puStack_cc;
  undefined4 *local_c8;
  undefined4 *puStack_c4;
  undefined4 local_c0;
  undefined4 *puStack_bc;
  RefCount *local_b8;
  undefined4 uStack_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  RefCount *local_98;
  undefined4 uStack_94;
  char *local_90;
  char *local_8c;
  char *local_88;
  undefined4 *puStack_84;
  undefined4 local_80;
  undefined4 *puStack_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 uStack_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 uStack_40;
  undefined4 *local_3c;

  this_00 = *(WifiControl **)(this + 0x1c);
  local_98 = (RefCount *)0x1;
  uStack_94 = 0x1bb;
  local_90 = "wifictrl/wificontrol_p.cpp";
  local_8c = "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
  local_88 = "default";
  local_e4 = &QArrayData::shared_null;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"onWifiStaEvent: ifname:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ssid:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x18));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," bssid:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x30));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," eventtype:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x48));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," reason:");
  QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x4c));
  QDebug::~QDebug((QDebug *)&local_b8);
  switch(*(undefined4 *)(param_1 + 0x48)) {
  case 1:
    if (this[0x5c] != (WifiControlPrivate)0x0) break;
    scanStationNetwork(this,(string *)param_1);
    WifiControl::update_connected_wifi_info_signal(this_00);
    goto LAB_000555d2;
  case 2:
    if (this[0x5c] != (WifiControlPrivate)0x0) break;
    clearStationMap(this,(string *)param_1);
LAB_000555d2:
    WifiControl::staScanComplete((string *)this_00,SUB41(param_1,0));
    break;
  case 3:
    QMutex::lock();
    if (this_00[0x12] == (WifiControl)0x0) {
      iVar6 = *(int *)(this + 0x30);
      pcVar12 = *(code **)(*(int *)(iVar6 + 4) + 0xc);
      FUN_000510b4((QString *)&local_98,"wlan0");
      (*pcVar12)(iVar6 + 4,(QString *)&local_98);
      goto LAB_0005620c;
    }
    this_00[0x11] = (WifiControl)0x1;
    goto LAB_00056120;
  case 4:
    QMutex::lock();
    if (this_00[0x12] == (WifiControl)0x0) {
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x24c;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      QDebug::operator<<(pQVar2,"WIFI_SUPPLICANT_AP_ENABLE : ");
      QDebug::~QDebug((QDebug *)&local_b8);
      FUN_000510b4((QString *)&local_98,"wlan0");
      initSupplicantAPconfig(this,(string *)&local_98);
      std::__cxx11::string::_M_dispose();
      iVar6 = *(int *)(this + 0x30);
      pcVar12 = *(code **)(*(int *)(iVar6 + 8) + 0x24);
      FUN_000510b4((QString *)&local_98,"wlan0");
      (*pcVar12)(iVar6 + 8,(QString *)&local_98);
      std::__cxx11::string::_M_dispose();
      iVar6 = *(int *)(this + 0x30);
      pcVar12 = *(code **)(*(int *)(iVar6 + 8) + 0x2c);
      FUN_000510b4((QString *)&local_98,"wlan0");
      (*pcVar12)(iVar6 + 8,(QString *)&local_98,*(undefined4 *)(this + 0x20));
    }
    else {
      iVar6 = *(int *)(this + 0x30);
      pcVar12 = *(code **)(*(int *)(iVar6 + 4) + 8);
      FUN_000510b4((QString *)&local_98,"wlan0");
      (*pcVar12)(iVar6 + 4,(QString *)&local_98);
    }
LAB_0005620c:
    std::__cxx11::string::_M_dispose();
LAB_00056120:
    QMutex::unlock();
    break;
  case 5:
    iVar6 = findStationMap(this,(string *)param_1,true);
    if (iVar6 < 0) {
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x1d4;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1d4);
      QDebug::operator<<(pQVar2,"ssid cannot find in mStaMap,update the scanStationNetwork first");
      QDebug::~QDebug((QDebug *)&local_b8);
      scanStationNetwork(this,(string *)param_1);
    }
    else {
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                          (this + 0x54),(string *)param_1);
      iVar8 = QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar6);
      *(undefined1 *)(iVar8 + 0x18) = 0;
    }
    QString::fromStdString((QString *)&local_e0,(string *)(param_1 + 0x18));
    QString::QString((QString *)&local_98,"\\x");
    iVar8 = QString::indexOf((QString *)&local_e0,(QString *)&local_98,0,1);
    QString::~QString((QString *)&local_98);
    if (-1 < iVar8) {
      FUN_000510b4((QDebug *)&local_b8,&DAT_0006432e);
      QString::operator=((QString *)&local_e4,(QString *)&local_e0);
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x1de;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_d8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1de);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ignoreSsid");
      QDebug::operator<<(pQVar2,(QString *)&local_e4);
      QDebug::~QDebug((QDebug *)&local_d8);
      QString::toStdString_abi_cxx11_();
      transStrToUtf8String((string *)&pRStack_dc,(string *)this);
      pRVar1 = local_e0;
      local_e0 = pRStack_dc;
      pRStack_dc = pRVar1;
      QString::~QString((QString *)&pRStack_dc);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    iStack_d4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_d0 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puStack_cc = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_d8 = (RefCount *)0x0;
    local_c8 = (undefined4 *)0x0;
    local_c0 = 0;
    puStack_c4 = (undefined4 *)iStack_d4;
    puStack_bc = (undefined4 *)iStack_d4;
    QString::QString((QString *)&local_d8,(char *)0x0);
    local_c8 = &QListData::shared_null;
    local_98 = local_e0;
    local_d0 = &QArrayData::shared_null;
    puStack_cc = &QArrayData::shared_null;
    puStack_c4 = &QArrayData::shared_null;
    puStack_bc = &QArrayData::shared_null;
    QtPrivate::RefCount::ref(local_e0);
    iVar3 = findStationMap(this,param_1,(QString *)&local_98);
    QString::~QString((QString *)&local_98);
    if (iVar3 < 0) {
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x1e5;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e5);
      QDebug::operator<<(pQVar2,
                         "cannot find the ssid in mStamap,please wait for staScan the network to update signal"
                        );
      QDebug::~QDebug((QDebug *)&local_b8);
      FUN_000510b4((QString *)&local_98,"wlan0");
      staScan(this,(string *)&local_98);
      std::__cxx11::string::_M_dispose();
    }
    else {
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                          (this + 0x54),(string *)param_1);
      pWVar5 = (WifiStaInfo *)QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar3);
      WifiControl::WifiStaInfo::operator=((WifiStaInfo *)&local_d8,pWVar5);
    }
    iVar4 = QString::operator==((QString *)&puStack_c4,"");
    if ((iVar4 == 0) && (iVar4 = QString::operator==((QString *)&local_d8,""), iVar4 == 0)) {
LAB_000558da:
      if ((iStack_d4 == 0) || (iStack_d4 == 0xff)) {
        local_98 = (RefCount *)0x1;
        uStack_94 = 0x1fb;
        local_90 = "wifictrl/wificontrol_p.cpp";
        local_8c =
        "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
        local_88 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1fb);
        QDebug::operator<<(pQVar2,
                           "signal is invalid,please wait for staScan the network to update signal")
        ;
        QDebug::~QDebug((QDebug *)&local_b8);
        FUN_000510b4((string *)&local_98,"wlan0");
        staScan(this,(string *)&local_98);
        std::__cxx11::string::_M_dispose();
      }
      local_c0 = CONCAT31(local_c0._1_3_,1);
      if (-1 < iVar8) {
        QString::operator=((QString *)&puStack_bc,(QString *)&local_e4);
      }
      pQVar13 = (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(this + 0x54);
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         (pQVar13,(string *)param_1);
      QList<WifiControl::WifiStaInfo>::removeAt(pQVar7,iVar3);
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         (pQVar13,(string *)param_1);
      QList<WifiControl::WifiStaInfo>::prepend(pQVar7,(WifiStaInfo *)&local_d8);
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x207;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x207);
      QDebug::operator<<(pQVar2,"===================");
      QDebug::~QDebug((QDebug *)&local_b8);
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x208;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x208);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CONNECT_SUCCESS mSsid:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_d8);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"psk");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&puStack_c4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mSignal");
      QDebug::operator<<(pQVar2,iStack_d4);
      QDebug::~QDebug((QDebug *)&local_b8);
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x209;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x209);
      QDebug::operator<<(pQVar2,"===================");
      QDebug::~QDebug((QDebug *)&local_b8);
      WifiControl::change_wifi_info_connect_state(this_00);
      uVar15 = 0;
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_90 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_8c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_98 = (RefCount *)0x0;
      local_88 = (char *)0x0;
      local_80 = 0;
      uStack_94 = uVar16;
      puStack_84 = (undefined4 *)uVar16;
      puStack_7c = (undefined4 *)uVar16;
      QString::QString((QString *)&local_98,(char *)0x0);
      local_90 = (char *)&QArrayData::shared_null;
      local_88 = (char *)&QListData::shared_null;
      local_8c = local_90;
      puStack_84 = (undefined4 *)local_90;
      puStack_7c = (undefined4 *)local_90;
      local_78 = (undefined4 *)local_90;
      local_74 = uVar15;
      puStack_70 = (undefined4 *)local_90;
      puStack_6c = (undefined4 *)local_90;
      local_68 = (undefined4 *)local_88;
      local_64 = (undefined4 *)local_90;
      uStack_60 = uVar16;
      local_5c = (undefined4 *)local_90;
      local_58 = (undefined4 *)local_90;
      local_54 = uVar15;
      puStack_50 = (undefined4 *)local_90;
      puStack_4c = (undefined4 *)local_90;
      local_48 = (undefined4 *)local_88;
      local_44 = (undefined4 *)local_90;
      uStack_40 = uVar16;
      local_3c = (undefined4 *)local_90;
      iVar8 = WifiControl::get_save_wifi_info(this_00,(WifiStaInfo *)&local_98,3);
      if (2 < iVar8) {
        local_b8 = local_d8;
        QtPrivate::RefCount::ref(local_d8);
        iVar8 = WifiControl::find_ssid_exit(this_00,(QDebug *)&local_b8);
        QString::~QString((QString *)&local_b8);
        if (iVar8 == 0) {
          local_b8 = (RefCount *)0x1;
          uStack_b4 = 0x210;
          local_b0 = "wifictrl/wificontrol_p.cpp";
          local_ac =
          "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
          local_a8 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_dc,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x210);
          QDebug::operator<<(pQVar2,"connected more than 3 ,should remove the first wifi connect");
          QDebug::~QDebug((QDebug *)&pRStack_dc);
          WifiControl::remove_save_wifi_info_by_index(this_00,0);
        }
      }
      WifiControl::WifiStaInfo::WifiStaInfo((WifiStaInfo *)&local_b8,(WifiStaInfo *)&local_d8);
      WifiControl::set_save_wifi_info(this_00,(WifiStaInfo *)&local_b8);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_b8);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_58);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_78);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_98);
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x215;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"old:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar6);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," disconnect new:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      QDebug::operator<<(pQVar2," connect");
      QDebug::~QDebug((QDebug *)&local_b8);
      pQVar11 = (QList *)QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                   (pQVar13,(string *)param_1);
      QList<WifiControl::WifiStaInfo>::QList((QList<WifiControl::WifiStaInfo> *)&local_98,pQVar11);
      WifiControl::staUpateNetworks(this_00,param_1,(WifiStaInfo *)&local_98);
      QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_98);
    }
    else {
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x1ee;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ee);
      QDebug::operator<<(pQVar2,"psk is NULL, update the networks first");
      QDebug::~QDebug((QDebug *)&local_b8);
      upatedStationNetwork(this,(string *)param_1);
      local_98 = local_e0;
      QtPrivate::RefCount::ref(local_e0);
      iVar3 = findStationMap(this,param_1,(QString *)&local_98);
      QString::~QString((QString *)&local_98);
      if (-1 < iVar3) {
        pQVar7 = (QList<WifiControl::WifiStaInfo> *)
                 QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                           ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                            (this + 0x54),(string *)param_1);
        pWVar5 = (WifiStaInfo *)QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar3);
        WifiControl::WifiStaInfo::operator=((WifiStaInfo *)&local_d8,pWVar5);
        goto LAB_000558da;
      }
      local_98 = (RefCount *)0x1;
      uStack_94 = 500;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,500);
      QDebug::operator<<(pQVar2,
                         "cannot find the ssid in upatedStationNetwork, please check the wifi state,not save the wifi info"
                        );
      QDebug::~QDebug((QDebug *)&local_b8);
    }
    WifiControl::staConnComplete(this_00,(string *)param_1,(string *)(param_1 + 0x18),true);
    WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_d8);
    QString::~QString((QString *)&local_e0);
    break;
  case 6:
    this[0x5c] = (WifiControlPrivate)0x0;
    local_98 = *(RefCount **)(param_1 + 0x4c);
    if (local_98 == (RefCount *)0x0) {
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x21e;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x21e);
      QDebug::operator<<(pQVar2,"WiFi station connect fail, Wrong key");
    }
    else if (local_98 == (RefCount *)0x1) {
      uStack_94 = 0x220;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x220);
      QDebug::operator<<(pQVar2,"WiFi station connect fail, auth fail");
    }
    else {
      bVar14 = local_98 == (RefCount *)0x2;
      local_98 = (RefCount *)0x1;
      if (bVar14) {
        uStack_94 = 0x222;
        local_90 = "wifictrl/wificontrol_p.cpp";
        local_8c =
        "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
        local_88 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x222);
        QDebug::operator<<(pQVar2,"WiFi station connect fail, connection fail");
      }
      else {
        uStack_94 = 0x224;
        local_90 = "wifictrl/wificontrol_p.cpp";
        local_8c =
        "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
        local_88 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x224);
        QDebug::operator<<(pQVar2,"WiFi station connect fail, Unknown reason");
      }
    }
    QDebug::~QDebug((QDebug *)&local_b8);
    goto LAB_00055fbe;
  case 7:
    iVar6 = findStationMap(this,(string *)param_1,true);
    local_98 = (RefCount *)0x1;
    uStack_94 = 0x231;
    local_90 = "wifictrl/wificontrol_p.cpp";
    local_8c = "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
    local_88 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"disconnect:");
    QDebug::operator<<(pQVar2,iVar6);
    pQVar13 = (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(this + 0x54);
    QDebug::~QDebug((QDebug *)&local_b8);
    if (-1 < iVar6) {
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         (pQVar13,(string *)param_1);
      iVar8 = QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar6);
      *(undefined1 *)(iVar8 + 0x18) = 0;
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         (pQVar13,(string *)param_1);
      puVar9 = (undefined4 *)QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar6);
      local_98 = (RefCount *)*puVar9;
      QtPrivate::RefCount::ref(local_98);
      WifiControl::change_wifi_info_connect_state_byname(this_00,(QString *)&local_98);
      QString::~QString((QString *)&local_98);
      local_98 = (RefCount *)0x1;
      uStack_94 = 0x235;
      local_90 = "wifictrl/wificontrol_p.cpp";
      local_8c =
      "virtual int WifiControlPrivate::onWifiStaEvent(const network::WifiStaEventDetail&)";
      local_88 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"disconnect:");
      pQVar7 = (QList<WifiControl::WifiStaInfo> *)
               QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                         (pQVar13,(string *)param_1);
      pQVar10 = (QString *)QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar6);
      QDebug::operator<<(pQVar2,pQVar10);
      QDebug::~QDebug((QDebug *)&local_b8);
    }
    pQVar11 = (QList *)QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                 (pQVar13,(string *)param_1);
    QList<WifiControl::WifiStaInfo>::QList((QList<WifiControl::WifiStaInfo> *)&local_98,pQVar11);
    WifiControl::staUpateNetworks(this_00,param_1,(QString *)&local_98);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_98);
LAB_00055fbe:
    WifiControl::staConnComplete(this_00,(string *)param_1,(string *)(param_1 + 0x18),false);
    break;
  case 8:
    if (this[0x5c] == (WifiControlPrivate)0x0) {
      upatedStationNetwork(this,(string *)param_1);
    }
  }
  QString::~QString((QString *)&local_e4);
  return 0;
}
