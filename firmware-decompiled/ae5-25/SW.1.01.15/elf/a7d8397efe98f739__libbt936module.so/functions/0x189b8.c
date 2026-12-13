// 功能：功能未能确认；可见对 std::__cxx11::string::substr、std::__cxx11::stoi 的调用。
// 名称：responseAutoConnectStatus
// 地址：0x189b8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseAutoConnectStatus(std::__cxx11::string) */

void __thiscall BT936Module::responseAutoConnectStatus(BT936Module *this,uint param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  string asStack_30 [4];
  int local_2c;

  std::__cxx11::string::substr((uint)asStack_30,param_2);
  iVar1 = 0;
  if (local_2c != 0) {
    iVar1 = std::__cxx11::stoi(asStack_30,(uint *)0x0,10);
  }
  local_44 = 1;
  uStack_40 = 0x124;
  local_3c = "bt936module.cpp";
  local_38 = "void BT936Module::responseAutoConnectStatus(std::string)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x124);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------responseAutoConnectStatus:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_48);
  bt936CallBackAutoConnectStatus(this,iVar1);
  std::__cxx11::string::_M_dispose();
  return;
}
