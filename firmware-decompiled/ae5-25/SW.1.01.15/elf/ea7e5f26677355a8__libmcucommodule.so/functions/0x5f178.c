// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：scanComplete
// 地址：0x5f178
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::scanComplete(std::__cxx11::string const&, bool) */

void __thiscall ATETest::scanComplete(ATETest *this,string *param_1,bool param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [24];
  QDebug aQStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  if (param_2) {
    local_2c = 0x53;
    local_28 = "ate.cpp";
    local_24 = "void ATETest::scanComplete(const string&, bool)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT][ate]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"scanComplete");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Scan success!");
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_48);
    uVar2 = *(undefined4 *)(this + 8);
    FUN_0005e88c(auStack_60,"wlan0");
    FUN_0005e88c(aQStack_48,"CFMOTO_TEST");
    FUN_0005e88c(&local_30,"12345678");
    WifiControl::staConnect(uVar2,auStack_60,aQStack_48,&local_30,2);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_2c = 0x58;
    local_28 = "ate.cpp";
    local_24 = "void ATETest::scanComplete(const string&, bool)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT][ate]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"scanComplete");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Scan failed!");
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
