// 功能：功能未能确认；可见对 std::__cxx11::string::substr、std::__cxx11::stoi 的调用。
// 名称：responseBatteryStatus
// 地址：0x18bcc
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseBatteryStatus(std::__cxx11::string) */

void __thiscall BT936Module::responseBatteryStatus(BT936Module *this,uint param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_6c [4];
  char *local_68 [6];
  string asStack_50 [4];
  int local_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  std::__cxx11::string::substr((uint)local_68,param_2);
  std::__cxx11::string::substr((uint)asStack_50,param_2);
  if (local_4c == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = std::__cxx11::stoi(asStack_50,(uint *)0x0,10);
  }
  local_38 = 1;
  uStack_34 = 0x136;
  local_30 = "bt936module.cpp";
  local_2c = "void BT936Module::responseBatteryStatus(std::string)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------responseBatteryStatus battery:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," addr:");
  QDebug::operator<<(pQVar2,local_68[0]);
  QDebug::~QDebug(aQStack_6c);
  std::__cxx11::string::string((string *)&local_38,(string *)local_68);
  bt936CallBackBatteryStatus(this,iVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
