// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseAddr
// 地址：0x17a20
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseAddr(std::__cxx11::string) */

void __thiscall BT936Module::responseAddr(BT936Module *this,string *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xb1;
  local_28 = "bt936module.cpp";
  local_24 = "void BT936Module::responseAddr(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseAddr:");
  QDebug::operator<<(pQVar1,*(char **)param_2);
  QDebug::~QDebug(aQStack_34);
  std::__cxx11::string::string((string *)&local_30,param_2);
  bt936CallBackAddr(this,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  return;
}
