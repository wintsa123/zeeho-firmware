// 功能：WifiControl：更新 connected_wifi_info_signal。
// 名称：update_connected_wifi_info_signal
// 地址：0x58dc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::update_connected_wifi_info_signal() */

void __thiscall WifiControl::update_connected_wifi_info_signal(WifiControl *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  WifiControl *pWVar8;
  WifiControlPrivate *pWVar9;
  RefCount *local_58 [6];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  pWVar9 = *(WifiControlPrivate **)(this + 0x7c);
  pWVar8 = this + 0x18;
  do {
    if (((*(int *)(*(int *)pWVar8 + 4) != 0) && (pWVar8[0x18] != (WifiControl)0x0)) &&
       ((*(int *)(pWVar8 + 4) == 0xff || (*(int *)(pWVar8 + 4) == 0)))) {
      FUN_0005690c((QList *)&local_40,"wlan0");
      local_58[0] = *(RefCount **)pWVar8;
      QtPrivate::RefCount::ref(local_58[0]);
      iVar2 = WifiControlPrivate::findStationMap(pWVar9,(QList *)&local_40,(QString *)local_58);
      QString::~QString((QString *)local_58);
      std::__cxx11::string::_M_dispose();
      if (-1 < iVar2) {
        FUN_0005690c((QList *)&local_40,"wlan0");
        QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::detach
                  ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(pWVar9 + 0x54));
        if (*(int *)(*(int *)(pWVar9 + 0x54) + 0xc) == 0) {
LAB_00058e50:
          local_58[0] = (RefCount *)&QListData::shared_null;
          iVar3 = QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::insert
                            ((string *)(pWVar9 + 0x54),(QList *)&local_40);
          QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)local_58);
        }
        else {
          iVar3 = 0;
          iVar5 = *(int *)(*(int *)(pWVar9 + 0x54) + 0xc);
          do {
            bVar1 = std::operator<((string *)(iVar5 + 0xc),(string *)&local_40);
            if (bVar1) {
              iVar6 = *(int *)(iVar5 + 8);
            }
            else {
              iVar6 = *(int *)(iVar5 + 4);
              iVar3 = iVar5;
            }
            iVar5 = iVar6;
          } while (iVar6 != 0);
          if ((iVar3 == 0) ||
             (bVar1 = std::operator<((string *)&local_40,(string *)(iVar3 + 0xc)), bVar1))
          goto LAB_00058e50;
        }
        piVar7 = (int *)(iVar3 + 0x24);
        if (1 < *(uint *)*piVar7) {
          QList<WifiControl::WifiStaInfo>::detach_helper((int)piVar7);
        }
        *(undefined4 *)(pWVar8 + 4) =
             *(undefined4 *)(*(int *)(*piVar7 + (iVar2 + *(int *)(*piVar7 + 8)) * 4 + 0x10) + 4);
        std::__cxx11::string::_M_dispose();
        local_40 = 1;
        uStack_3c = 0x26a;
        local_38 = "wifictrl/wificontrol.cpp";
        local_34 = "void WifiControl::update_connected_wifi_info_signal()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)local_58,"[QT]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[wificontrol]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"update_connected_wifi_info_signal mSignal");
        QDebug::operator<<(pQVar4,*(int *)(pWVar8 + 4));
        QDebug::~QDebug((QDebug *)local_58);
        FUN_0005690c((QList *)&local_40,"wlan0");
        QString::toStdString_abi_cxx11_();
        staConnComplete(this,(string *)&local_40,(string *)local_58,true);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
    }
    pWVar8 = pWVar8 + 0x20;
    if (this + 0x78 == pWVar8) {
      return;
    }
  } while( true );
}
