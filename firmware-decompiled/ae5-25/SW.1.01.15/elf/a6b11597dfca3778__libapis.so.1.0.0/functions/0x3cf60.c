// 功能：DisplayControl：设置 SecondDisplayDisableColor。
// 名称：setSecondDisplayDisableColor
// 地址：0x3cf60
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setSecondDisplayDisableColor(int, int, int) */

void __thiscall
DisplayControl::setSecondDisplayDisableColor
          (DisplayControl *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = (**(code **)(**(int **)(*(int *)(this + 8) + 8) + 0x74))
                    (*(int **)(*(int *)(this + 8) + 8),1,param_1,param_2,param_3);
  local_2c = 1;
  if (iVar1 == 0) {
    local_28 = 0x42d;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControl::setSecondDisplayDisableColor(int, int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Second Display disable color RGB:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_3);
    QDebug::operator<<(pQVar2,"success");
  }
  else {
    local_28 = 0x42f;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControl::setSecondDisplayDisableColor(int, int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x42f);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSecondDisplayDisableColor");
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
