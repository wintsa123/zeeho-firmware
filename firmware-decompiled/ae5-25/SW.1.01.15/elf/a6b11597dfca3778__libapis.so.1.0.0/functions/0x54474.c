// 功能：WifiControlPrivate：查找 StationMap。
// 名称：findStationMap
// 地址：0x54474
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::findStationMap(std::__cxx11::string const&, bool) */

int __thiscall
WifiControlPrivate::findStationMap(WifiControlPrivate *this,string *param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  QList<WifiControl::WifiStaInfo> *this_00;
  int iVar3;
  QDebug *pQVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                      (this + 0x54),param_1);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x46f;
    local_24 = "wifictrl/wificontrol_p.cpp";
    local_20 = "int WifiControlPrivate::findStationMap(const string&, bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[wificontrolP]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"findStationMap");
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
      if ((bool)*(char *)(iVar3 + 0x18) == param_2) {
        return iVar1;
      }
    }
  }
  return -1;
}
