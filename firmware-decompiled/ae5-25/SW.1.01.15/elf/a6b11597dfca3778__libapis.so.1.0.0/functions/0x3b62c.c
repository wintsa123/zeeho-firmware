// 功能：DisplayControlPrivate：设置 VideoContrast。
// 名称：setVideoContrast
// 地址：0x3b62c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setVideoContrast(int) */

void __thiscall DisplayControlPrivate::setVideoContrast(DisplayControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  DisplayControl *this_00;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((uint)param_1 < 0x19) {
    local_34 = 1;
    local_30 = 0x118;
    *(int *)(this + 0x24) = param_1;
    local_2c = "dispctrl/displaycontrol.cpp";
    this_00 = *(DisplayControl **)(this + 4);
    local_28 = "void DisplayControlPrivate::setVideoContrast(int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set contrast");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x20));
    QDebug::operator<<(pQVar1,*(uint *)(this + 0x24));
    QDebug::~QDebug(aQStack_38);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x54))
                      (*(int **)(this + 8),*(undefined4 *)this,*(undefined4 *)(this + 0x20),param_1)
    ;
    if (iVar2 == 0) {
      DisplayControl::videoContrastChanged(this_00,param_1);
      return;
    }
    local_34 = 1;
    local_30 = 0x11d;
    local_2c = "dispctrl/displaycontrol.cpp";
    local_28 = "void DisplayControlPrivate::setVideoContrast(int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setVideoContrast");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_34 = 1;
    local_30 = 0x112;
    local_2c = "dispctrl/displaycontrol.cpp";
    local_28 = "void DisplayControlPrivate::setVideoContrast(int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  QDebug::~QDebug(aQStack_38);
  return;
}
