// 功能：更新信息槽：保存新版本字符串并调用 slot_otaTimerFunc 处理 OTA 定时刷新。
// 名称：slot_updateInfo
// 地址：0x15c028
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_updateInfo(std::__cxx11::string) */

void __thiscall WifiConnect::slot_updateInfo(WifiConnect *this,int param_2)

{
  WifiConnect WVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  WVar1 = (WifiConnect)(*(int *)(param_2 + 4) != 0);
  if ((bool)WVar1) {
    local_20 = 0x2d7;
    local_1c = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_18 = "void WifiConnect::slot_updateInfo(std::string)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WifiConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|slot_updateInfo: new version");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_updateInfo");
    QDebug::operator<<(pQVar2,0x2d7);
    QDebug::~QDebug(aQStack_28);
    std::__cxx11::string::_M_assign((string *)(this + 0x180));
  }
  else {
    local_20 = 0x2d3;
    local_1c = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_18 = "void WifiConnect::slot_updateInfo(std::string)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WifiConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|slot_updateInfo: no new version");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_updateInfo");
    QDebug::operator<<(pQVar2,0x2d3);
    QDebug::~QDebug(aQStack_28);
    *(undefined4 *)(this + 0x184) = 0;
    **(undefined1 **)(this + 0x180) = 0;
  }
  this[0x1b1] = WVar1;
  slot_otaTimerFunc(this);
  return;
}
