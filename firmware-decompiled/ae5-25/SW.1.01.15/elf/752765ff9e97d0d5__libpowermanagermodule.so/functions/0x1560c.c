// 功能：PowerManagerModule：打开 WiFi。
// 名称：openWiFi
// 地址：0x1560c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::openWiFi() */

void __thiscall PowerManagerModule::openWiFi(PowerManagerModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x13b;
  local_20 = "powermanagermodule.cpp";
  local_1c = "void PowerManagerModule::openWiFi()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"openWiFi");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13b);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  uVar2 = *(undefined4 *)(this + 0x14);
  FUN_000142b4(&local_28);
  WifiControl::enable(uVar2,&local_28,1);
  std::__cxx11::string::_M_dispose();
  return;
}
