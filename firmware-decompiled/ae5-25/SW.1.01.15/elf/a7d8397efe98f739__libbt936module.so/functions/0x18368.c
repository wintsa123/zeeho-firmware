// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseA2DPStatus
// 地址：0x18368
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseA2DPStatus(std::__cxx11::string) */

void __thiscall BT936Module::responseA2DPStatus(BT936Module *this,string *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xf3;
  local_28 = "bt936module.cpp";
  local_24 = "void BT936Module::responseA2DPStatus(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseA2DPStatus:");
  QDebug::operator<<(pQVar1,*(char **)param_2);
  QDebug::~QDebug(aQStack_34);
  std::__cxx11::string::string((string *)&local_30,param_2);
  bt936CallBackA2DPStatus(this,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  return;
}
