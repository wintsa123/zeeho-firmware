// 功能：DisplayControlPrivate：设置 PanelSaturation。
// 名称：setPanelSaturation
// 地址：0x3bef8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setPanelSaturation(double) */

void DisplayControlPrivate::setPanelSaturation(double param_1)

{
  int in_r0;
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 < 0.0) || (1.99 < param_1)) {
    local_2c = 1;
    uStack_28 = 0x195;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setPanelSaturation(double)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  else {
    iVar2 = (**(code **)(**(int **)(in_r0 + 8) + 0x2c))(*(int **)(in_r0 + 8),0);
    if (iVar2 == 0) {
      *(double *)(in_r0 + 0x58) = param_1;
      DisplayControl::panelSaturationChanged(param_1);
      return;
    }
    local_2c = 1;
    uStack_28 = 0x19f;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setPanelSaturation(double)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setPanelSaturation");
    QDebug::operator<<(pQVar1,iVar2);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
