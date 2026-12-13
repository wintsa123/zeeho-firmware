// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_Version
// 地址：0x15c144
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_Version(std::__cxx11::string) */

void WifiConnect::slot_Version(int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x2e0;
  local_1c = "../Menu/MenuSet/connection/wificonnect.cpp";
  local_18 = "void WifiConnect::slot_Version(std::string)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_Version");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_Version");
  QDebug::operator<<(pQVar1,0x2e0);
  QDebug::~QDebug(aQStack_28);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x198));
  QTimer::start(param_1 + 0x150);
  return;
}
