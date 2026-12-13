// 功能：DisplayControlPrivate：设置 DisOutRatio。
// 名称：setDisOutRatio
// 地址：0x3c534
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setDisOutRatio(bool, DisplayControl::DisAspectRatio) */

void __thiscall
DisplayControlPrivate::setDisOutRatio(DisplayControlPrivate *this,int param_2,int param_3)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar1 = *(int **)(this + 8);
  iVar3 = param_3;
  if (8 < param_3 - 1U) {
    iVar3 = 0;
  }
  if (param_2 == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x80))(piVar1,1,iVar3,6);
    if (iVar3 == 0) {
      *(int *)(this + 0x80) = param_3;
      return;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x80))(piVar1,0);
    if (iVar3 == 0) {
      *(int *)(this + 0x7c) = param_3;
      return;
    }
  }
  local_24 = 1;
  uStack_20 = 0x25b;
  local_1c = "dispctrl/displaycontrol.cpp";
  local_18 = "void DisplayControlPrivate::setDisOutRatio(bool, DisplayControl::DisAspectRatio)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x25b);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setDisOutRatio");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[fail]");
  QDebug::operator<<(pQVar2,iVar3);
  QDebug::~QDebug(aQStack_28);
  return;
}
