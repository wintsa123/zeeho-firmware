// 功能：DisplayControl：禁用 MainDisplay。
// 名称：disableMainDisplay
// 地址：0x3ca70
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::disableMainDisplay(bool) */

void __thiscall DisplayControl::disableMainDisplay(DisplayControl *this,bool param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(**(int **)(*(int *)(this + 8) + 8) + 0x78))
                    (*(int **)(*(int *)(this + 8) + 8),0,param_1);
  local_24 = 1;
  if (iVar1 == 0) {
    local_20 = 0x3e0;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::disableMainDisplay(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"disable Main Display ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"success");
  }
  else {
    local_20 = 0x3e2;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::disableMainDisplay(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3e2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"disableMainDisplay");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
