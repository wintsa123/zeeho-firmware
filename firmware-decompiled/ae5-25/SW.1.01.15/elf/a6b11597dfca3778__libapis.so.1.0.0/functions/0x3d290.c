// 功能：DisplayControl：设置 OverscanMode。
// 名称：setOverscanMode
// 地址：0x3d290
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setOverscanMode(unsigned int) */

void DisplayControl::setOverscanMode(uint param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0xa8))();
  local_24 = 1;
  if (iVar1 == 0) {
    local_20 = 0x458;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::setOverscanMode(unsigned int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    QDebug::operator<<(pQVar2,"setOverscanMode success");
  }
  else {
    local_20 = 0x45a;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::setOverscanMode(unsigned int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x45a);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setOverscanMode");
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
