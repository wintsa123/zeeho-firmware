// 功能：升级服务 slots_apP2pNetlinkEventHandle 中可见向 MCU 提交系统通知。
// 名称：slots_apP2pNetlinkEventHandle
// 地址：0x18d04
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_apP2pNetlinkEventHandle(std::__cxx11::string const&, WifiControl::WifiApP2pInfo)
    */

void __thiscall
OTAModule::slots_apP2pNetlinkEventHandle(OTAModule *this,undefined4 param_2,QString *param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int local_64 [2];
  char *local_5c;
  char *local_58;
  char *local_54;
  void *local_50;
  size_t local_4c;
  char **local_38;
  size_t local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (char **)0x1;
  local_34 = 0x189;
  local_30 = "otamodule.cpp";
  local_2c =
  "void OTAModule::slots_apP2pNetlinkEventHandle(const string&, WifiControl::WifiApP2pInfo)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_apP2pNetlinkEventHandle");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3 + 4);
  QDebug::operator<<(pQVar1,(bool)param_3[8]);
  QDebug::~QDebug((QDebug *)&local_50);
  if ((param_3[8] != (QString)0x0) && (*(int *)(this + 0x28) != 0)) {
    apis::socket_l::LinkPhoneManager::getConnectedClientIP_abi_cxx11_();
    QString::toUtf8_helper((QString *)local_64);
    iVar2 = *(int *)(local_64[0] + 0xc) + local_64[0];
    local_38 = &local_30;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_38,iVar2,*(int *)(local_64[0] + 4) + iVar2,0);
    QByteArray::~QByteArray((QByteArray *)local_64);
    if ((local_4c == local_34) &&
       ((local_4c == 0 || (iVar2 = memcmp(local_50,local_38,local_4c), iVar2 == 0)))) {
      slots_otaWifiDisconnectedState(this);
      apis::socket_l::LinkPhoneManager::disConnectPhone();
      apis::socket_l::LinkPhoneManager::stopPhoneVerifyAckTimer();
      if (MCUCOMModule::m_Instance == 0) {
        local_64[0] = 1;
        local_64[1] = 0x5b7;
        local_5c = "../mcucommodule/mcucommodule.h";
        local_58 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
        local_54 = "default";
        QMessageLogger::debug
                  ((char *)local_64,
                   "[mcucom] GetInstance: MCUCOMmodule not running, please try later!");
      }
      MCUCOMModule::mcucom_set_system_send((ushort)MCUCOMModule::m_Instance);
    }
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return;
}
