// 功能：WifiControlPrivate：清除 PasswordStationMap。
// 名称：clearPasswordStationMap
// 地址：0x5453c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::clearPasswordStationMap(std::__cxx11::string const&) */

void __thiscall
WifiControlPrivate::clearPasswordStationMap(WifiControlPrivate *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  QList<WifiControl::WifiStaInfo> *this_00;
  int iVar3;
  QDebug *pQVar4;
  undefined4 *puVar5;
  QDebug aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                      (this + 0x54),param_1);
  if (iVar1 == 0) {
    local_2c = (undefined4 *)0x1;
    uStack_28 = 0x47b;
    local_24 = "wifictrl/wificontrol_p.cpp";
    local_20 = "void WifiControlPrivate::clearPasswordStationMap(const string&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[wificontrolP]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"clearPasswordStationMap");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"invalid");
    QDebug::operator<<(pQVar4,*(char **)param_1);
    QDebug::~QDebug(aQStack_30);
  }
  else {
    for (iVar1 = 0;
        piVar2 = (int *)QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                  ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                                   (this + 0x54),param_1),
        iVar1 < *(int *)(*piVar2 + 0xc) - *(int *)(*piVar2 + 8); iVar1 = iVar1 + 1) {
      this_00 = (QList<WifiControl::WifiStaInfo> *)
                QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                          ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                           (this + 0x54),param_1);
      iVar3 = QList<WifiControl::WifiStaInfo>::operator[](this_00,iVar1);
      puVar5 = *(undefined4 **)(iVar3 + 0x14);
      if (puVar5 != &QArrayData::shared_null) {
        *(undefined4 **)(iVar3 + 0x14) = &QArrayData::shared_null;
        local_2c = puVar5;
        QString::~QString((QString *)&local_2c);
      }
    }
  }
  return;
}
