// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseConnectionStatus
// 地址：0x18840
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseConnectionStatus(int, std::__cxx11::string) */

void __thiscall BT936Module::responseConnectionStatus(BT936Module *this,int param_1,string *param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x118;
  local_28 = "bt936module.cpp";
  local_24 = "void BT936Module::responseConnectionStatus(int, std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x118);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseConnectionStatus:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addr:");
  QDebug::operator<<(pQVar1,*(char **)param_3);
  QDebug::~QDebug(aQStack_34);
  std::__cxx11::string::string((string *)&local_30,param_3);
  bt936CallBackConnectionStatus(this,param_1,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  return;
}
