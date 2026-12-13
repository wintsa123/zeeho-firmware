// 功能：DisplayControlPrivate：设置 CvbsOutDisable。
// 名称：setCvbsOutDisable
// 地址：0x3c428
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setCvbsOutDisable(bool) */

void __thiscall DisplayControlPrivate::setCvbsOutDisable(DisplayControlPrivate *this,bool param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(**(int **)(this + 8) + 0x78))(*(int **)(this + 8),1,param_1);
  local_24 = 1;
  if (iVar1 == 0) {
    local_20 = 0x1f8;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setCvbsOutDisable(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set cvbs out disable success! out state:");
    QDebug::operator<<(pQVar2,!param_1);
  }
  else {
    local_20 = 0x1fa;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setCvbsOutDisable(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1fa);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setCvbsOutDisable");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
