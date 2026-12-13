// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseScan
// 地址：0x17414
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseScan(std::__cxx11::string) */

void __thiscall BT936Module::responseScan(BT936Module *this,char *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined1 auStack_2e8 [276];
  int local_1d4;
  int local_1d0;
  BT936Module *local_1cc;
  QDebug aQStack_1c4 [4];
  undefined1 *local_1c0;
  int local_1bc;
  char *local_1a8 [6];
  char *local_190 [6];
  undefined4 local_178;
  undefined4 local_174;
  char *local_170;
  char *local_16c;
  char *local_168;
  char *local_160 [6];
  int local_148;
  int local_144;
  char *local_140;
  char *local_13c;
  char *local_138;
  char acStack_133 [257];
  char acStack_32 [14];

  local_148 = 1;
  local_144 = 0x77;
  local_140 = "bt936module.cpp";
  local_13c = "void BT936Module::responseScan(std::string)";
  local_138 = "default";
  local_1cc = this;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_160,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x77);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseScan:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"length:");
  QDebug::operator<<(pQVar1,*(uint *)(param_2 + 4));
  QDebug::~QDebug((QDebug *)local_160);
  memset(&local_148,0,0x120);
  local_1d4 = std::__cxx11::string::find(param_2,0x1da89);
  if (local_1d4 == 0) {
    memcpy(auStack_2e8,&local_13c,0x114);
    bt936CallBackScan(local_1cc,local_148,local_144,local_140);
  }
  else if (3 < *(uint *)(param_2 + 4)) {
    std::__cxx11::string::substr((uint)&local_1c0,(uint)param_2);
    local_1d0 = 0;
    if (local_1bc != 0) {
      local_1d0 = std::__cxx11::stoi((string *)&local_1c0,(uint *)0x0,10);
    }
    std::__cxx11::string::substr((uint)local_1a8,(uint)param_2);
    std::__cxx11::string::substr((uint)local_190,(uint)param_2);
    local_1bc = 0;
    *local_1c0 = 0;
    std::__cxx11::string::substr((uint)&local_178,(uint)param_2);
    std::__cxx11::string::operator=((string *)&local_1c0,(string *)&local_178);
    std::__cxx11::string::_M_dispose();
    iVar2 = 0;
    if (local_1bc != 0) {
      iVar2 = std::__cxx11::stoi((string *)&local_1c0,(uint *)0x0,0x10);
    }
    std::__cxx11::string::substr((uint)local_160,(uint)param_2);
    local_148 = local_1d0;
    local_144 = iVar2;
    strcpy((char *)&local_140,local_1a8[0]);
    strcpy(acStack_133,local_160[0]);
    strcpy(acStack_32,local_190[0]);
    local_178 = 1;
    local_174 = 0x99;
    local_170 = "bt936module.cpp";
    local_16c = "void BT936Module::responseScan(std::string)";
    local_168 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1c4,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x99);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseScan index:");
    QDebug::operator<<(pQVar1,local_148);
    QDebug::~QDebug(aQStack_1c4);
    local_178 = 1;
    local_174 = 0x9a;
    local_170 = "bt936module.cpp";
    local_16c = "void BT936Module::responseScan(std::string)";
    local_168 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1c4,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9a);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseScan rssi:");
    QDebug::operator<<(pQVar1,local_144);
    QDebug::~QDebug(aQStack_1c4);
    local_178 = 1;
    local_174 = 0x9b;
    local_170 = "bt936module.cpp";
    local_16c = "void BT936Module::responseScan(std::string)";
    local_168 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1c4,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseScan mac:");
    QDebug::operator<<(pQVar1,(char *)&local_140);
    QDebug::~QDebug(aQStack_1c4);
    local_178 = 1;
    local_174 = 0x9c;
    local_170 = "bt936module.cpp";
    local_16c = "void BT936Module::responseScan(std::string)";
    local_168 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1c4,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseScan name:");
    QDebug::operator<<(pQVar1,acStack_133);
    QDebug::~QDebug(aQStack_1c4);
    local_178 = 1;
    local_174 = 0x9d;
    local_170 = "bt936module.cpp";
    local_16c = "void BT936Module::responseScan(std::string)";
    local_168 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_1c4,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseScan device_type:");
    QDebug::operator<<(pQVar1,acStack_32);
    QDebug::~QDebug(aQStack_1c4);
    local_1d4 = 1;
    memcpy(auStack_2e8,&local_13c,0x114);
    bt936CallBackScan(local_1cc,local_148,local_144,local_140);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return;
}
