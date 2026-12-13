// 功能：DisplayControlPrivate：设置 CvbsHue。
// 名称：setCvbsHue
// 地址：0x3c210
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setCvbsHue(int) */

void __thiscall DisplayControlPrivate::setCvbsHue(DisplayControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((uint)param_1 < 0x169) {
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x28))(*(int **)(this + 8),param_1,1);
    if (iVar2 == 0) {
      *(int *)(this + 0x68) = param_1;
      return;
    }
    local_24 = 1;
    uStack_20 = 0x1d9;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setCvbsHue(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setCvbsHue");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_24 = 1;
    uStack_20 = 0x1cf;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setCvbsHue(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
