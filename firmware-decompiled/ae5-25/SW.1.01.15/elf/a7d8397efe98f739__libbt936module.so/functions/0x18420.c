// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseDeviceAddrName
// 地址：0x18420
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseDeviceAddrName(std::__cxx11::string) */

void __thiscall BT936Module::responseDeviceAddrName(BT936Module *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined1 auStack_2b8 [276];
  BT936Module *local_1a4;
  QDebug aQStack_1a0 [4];
  undefined4 local_19c;
  undefined4 local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  char *local_188;
  int local_184;
  char *local_170 [6];
  char *local_158 [6];
  int local_140;
  undefined4 uStack_13c;
  char *local_138;
  char *local_134;
  undefined4 local_130;
  undefined4 local_2c;

  local_140 = 1;
  uStack_13c = 0xfa;
  local_138 = "bt936module.cpp";
  local_134 = "void BT936Module::responseDeviceAddrName(std::string)";
  local_130 = "default";
  local_1a4 = this;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xfa);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseDeviceAddrName:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)*param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"length:");
  QDebug::operator<<(pQVar1,param_2[1]);
  QDebug::~QDebug((QDebug *)local_158);
  if (3 < (uint)param_2[1]) {
    std::__cxx11::string::substr((uint)&local_188,(uint)param_2);
    local_140 = 1;
    uStack_13c = 0x102;
    local_138 = "bt936module.cpp";
    local_134 = "void BT936Module::responseDeviceAddrName(std::string)";
    local_130 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x102);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseDeviceAddrName index str:");
    QDebug::operator<<(pQVar1,local_188);
    QDebug::~QDebug((QDebug *)local_158);
    iVar2 = 0;
    if (local_184 != 0) {
      iVar2 = std::__cxx11::stoi((string *)&local_188,(uint *)0x0,10);
    }
    std::__cxx11::string::substr((uint)local_170,(uint)param_2);
    std::__cxx11::string::substr((uint)local_158,(uint)param_2);
    local_140 = iVar2;
    strcpy((char *)&uStack_13c,local_170[0]);
    strcpy((char *)((int)&local_130 + 1),local_158[0]);
    local_2c = 1;
    local_19c = 1;
    local_198 = 0x10d;
    local_194 = "bt936module.cpp";
    local_190 = "void BT936Module::responseDeviceAddrName(std::string)";
    local_18c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1a0,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseDeviceAddrName index:");
    QDebug::operator<<(pQVar1,local_140);
    QDebug::~QDebug(aQStack_1a0);
    local_19c = 1;
    local_198 = 0x10e;
    local_194 = "bt936module.cpp";
    local_190 = "void BT936Module::responseDeviceAddrName(std::string)";
    local_18c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1a0,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseDeviceAddrName mac_addr:");
    QDebug::operator<<(pQVar1,(char *)&uStack_13c);
    QDebug::~QDebug(aQStack_1a0);
    local_19c = 1;
    local_198 = 0x10f;
    local_194 = "bt936module.cpp";
    local_190 = "void BT936Module::responseDeviceAddrName(std::string)";
    local_18c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1a0,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10f);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseDeviceAddrName name:");
    QDebug::operator<<(pQVar1,(char *)((int)&local_130 + 1));
    QDebug::~QDebug(aQStack_1a0);
    memcpy(auStack_2b8,&local_134,0x10c);
    bt936CallBackDeviceAddrName(local_1a4,local_140,uStack_13c,local_138);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return;
}
