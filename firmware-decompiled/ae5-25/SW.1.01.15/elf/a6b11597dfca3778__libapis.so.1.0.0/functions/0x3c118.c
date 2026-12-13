// 功能：DisplayControlPrivate：设置 CvbsContrast。
// 名称：setCvbsContrast
// 地址：0x3c118
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setCvbsContrast(int) */

void __thiscall DisplayControlPrivate::setCvbsContrast(DisplayControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((uint)param_1 < 0x19) {
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),param_1 & 0xff,1);
    if (iVar2 == 0) {
      *(int *)(this + 100) = param_1;
      return;
    }
    local_24 = 1;
    uStack_20 = 0x1c7;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setCvbsContrast(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setCvbsContrast");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_24 = 1;
    uStack_20 = 0x1bd;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setCvbsContrast(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
