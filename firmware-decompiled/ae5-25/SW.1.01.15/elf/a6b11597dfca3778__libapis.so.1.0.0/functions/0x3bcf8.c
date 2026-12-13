// 功能：DisplayControlPrivate：设置 PanelContrast。
// 名称：setPanelContrast
// 地址：0x3bcf8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setPanelContrast(int) */

void __thiscall DisplayControlPrivate::setPanelContrast(DisplayControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  DisplayControl *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((uint)param_1 < 0x19) {
    this_00 = *(DisplayControl **)(this + 4);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),param_1 & 0xff,0);
    if (iVar2 == 0) {
      *(int *)(this + 0x4c) = param_1;
      DisplayControl::panelContrastChanged(this_00,param_1);
      return;
    }
    local_2c = 1;
    uStack_28 = 0x176;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setPanelContrast(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setPanelContrast");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x16b;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setPanelContrast(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
