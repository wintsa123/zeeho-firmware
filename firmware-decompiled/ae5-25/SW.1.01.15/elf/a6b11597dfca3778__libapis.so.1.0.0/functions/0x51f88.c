// 功能：WifiControlPrivate：初始化 SupplicantAPconfig。
// 名称：initSupplicantAPconfig
// 地址：0x51f88
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::initSupplicantAPconfig(std::__cxx11::string const&) */

undefined4 __thiscall
WifiControlPrivate::initSupplicantAPconfig(WifiControlPrivate *this,string *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  QByteArray aQStack_104 [4];
  undefined1 *local_100;
  undefined4 local_fc;
  undefined1 local_f8 [16];
  WifiControlPrivate *local_e8;
  uint uStack_e4;
  WifiControlPrivate local_e0 [16];
  WifiControlPrivate *local_d0;
  uint uStack_cc;
  WifiControlPrivate local_c8 [16];
  WifiControlPrivate *local_b8;
  uint uStack_b4;
  WifiControlPrivate local_b0 [16];
  WifiControlPrivate *local_a0;
  uint uStack_9c;
  WifiControlPrivate local_98 [16];
  char **local_88;
  undefined4 local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [28];

  local_88 = (char **)0x1;
  local_84 = 0xa5;
  local_80 = "wifictrl/wificontrol_p.cpp";
  local_7c = "int WifiControlPrivate::initSupplicantAPconfig(const string&)";
  local_78 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_e8,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  QDebug::operator<<(pQVar1,"initSupplicantAPconfig");
  QDebug::~QDebug((QDebug *)&local_e8);
  iVar2 = WifiControl::getWifiState(*(WifiControl **)(this + 0x1c),param_1);
  local_88 = (char **)0x1;
  local_84 = 0xa8;
  local_80 = "wifictrl/wificontrol_p.cpp";
  local_7c = "int WifiControlPrivate::initSupplicantAPconfig(const string&)";
  local_78 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_e8,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initSupplicantAPconfig mIsSupplicantConfig ");
  QDebug::operator<<(pQVar1,(bool)this[0x29]);
  QDebug::~QDebug((QDebug *)&local_e8);
  if (iVar2 != 2) {
    local_e0[0] = this[0x29];
    uStack_e4 = (uint)(byte)local_e0[0];
    if (uStack_e4 == 0) {
      local_e8 = local_e0;
      local_d0 = local_c8;
      local_b8 = local_b0;
      local_a0 = local_98;
      uStack_cc = uStack_e4;
      local_c8[0] = local_e0[0];
      uStack_b4 = uStack_e4;
      local_b0[0] = local_e0[0];
      uStack_9c = uStack_e4;
      local_98[0] = local_e0[0];
      std::__cxx11::string::operator=((string *)&local_e8,".");
      std::__cxx11::string::operator=((string *)&local_d0,".");
      std::__cxx11::string::operator=((string *)&local_b8,".");
      std::__cxx11::string::operator=((string *)&local_a0,"open");
      pcVar3 = (char *)QByteArray::data((QByteArray *)(this + 0x50));
      std::__cxx11::string::operator=((string *)&local_e8,pcVar3);
      std::__cxx11::string::operator=((string *)&local_d0,"");
      iVar2 = (**(code **)(**(int **)(this + 0x24) + 0x24))();
      if (0 < iVar2) {
        local_100 = local_f8;
        iVar6 = 0;
        local_88 = &local_80;
        local_fc = 0;
        local_f8[0] = 0;
        local_84 = 0;
        local_80 = (char *)((uint)local_80 & 0xffffff00);
        do {
          iVar4 = (**(code **)(**(int **)(this + 0x24) + 0x28))
                            (*(int **)(this + 0x24),iVar6,(string *)&local_100,
                             (QByteArray *)&local_88);
          if ((-1 < iVar4) && (iVar4 = std::operator==((string *)&local_100,param_1), iVar4 != 0)) {
            std::__cxx11::string::_M_assign((string *)&local_d0);
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar2 != iVar6);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      QCryptographicHash::QCryptographicHash((QCryptographicHash *)aQStack_104,1);
      QCryptographicHash::addData(aQStack_104);
      QCryptographicHash::result();
      QByteArray::toHex();
      pcVar3 = (char *)QByteArray::data((QByteArray *)&local_88);
      std::__cxx11::string::operator=((string *)&local_b8,pcVar3);
      QByteArray::~QByteArray((QByteArray *)&local_88);
      QByteArray::~QByteArray((QByteArray *)&local_100);
      std::__cxx11::string::substr((uint)&local_88,(uint)&local_b8);
      std::__cxx11::string::operator=((string *)&local_b8,(string *)&local_88);
      std::__cxx11::string::_M_dispose();
      QCryptographicHash::~QCryptographicHash((QCryptographicHash *)aQStack_104);
      std::__cxx11::string::operator=((string *)&local_a0,"wpa2-psk");
      this[0x29] = (WifiControlPrivate)0x1;
      local_88 = (char **)0x1;
      local_84 = 0xc4;
      local_80 = "wifictrl/wificontrol_p.cpp";
      local_7c = "int WifiControlPrivate::initSupplicantAPconfig(const string&)";
      local_78 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_100,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set mIsSupplicantConfig:");
      QDebug::operator<<(pQVar1,(bool)this[0x29]);
      QDebug::~QDebug((QDebug *)&local_100);
      iVar2 = *(int *)(this + 0x30);
      pcVar7 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
      std::__cxx11::string::string((string *)&local_88,(string *)&local_e8);
      std::__cxx11::string::string(asStack_70,(string *)&local_d0);
      std::__cxx11::string::string(asStack_58,(string *)&local_b8);
      std::__cxx11::string::string(asStack_40,(string *)&local_a0);
      uVar5 = (*pcVar7)(iVar2 + 8,(string *)&local_88);
      network::SupplicantApConfig::~SupplicantApConfig((SupplicantApConfig *)&local_88);
      network::SupplicantApConfig::~SupplicantApConfig((SupplicantApConfig *)&local_e8);
      return uVar5;
    }
  }
  local_88 = (char **)0x1;
  local_84 = 199;
  local_80 = "wifictrl/wificontrol_p.cpp";
  local_7c = "int WifiControlPrivate::initSupplicantAPconfig(const string&)";
  local_78 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_e8,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,199);
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,
                              "wifi is running, should disable before change config,current mode is "
                             );
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug((QDebug *)&local_e8);
  return 0xffffffff;
}
