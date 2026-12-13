// 功能：DisplayControlPrivate：设置 AspectRatioMode。
// 名称：setAspectRatioMode
// 地址：0x3b1a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setAspectRatioMode(Qt::AspectRatioMode) */

void __thiscall DisplayControlPrivate::setAspectRatioMode(DisplayControlPrivate *this,int param_2)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar1 = aspectFromQtToDisplay();
  local_2c = 1;
  uStack_28 = 0xda;
  local_24 = "dispctrl/displaycontrol.cpp";
  local_20 = "void DisplayControlPrivate::setAspectRatioMode(Qt::AspectRatioMode)";
  local_1c = "default";
  *(undefined4 *)(this + 0x1c) = uVar1;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set aspect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
  QDebug::operator<<(pQVar2,*(uint *)(this + 0x1c));
  QDebug::~QDebug(aQStack_30);
  iVar3 = (**(code **)(**(int **)(this + 8) + 0x50))
                    (*(int **)(this + 8),0,*(undefined4 *)(this + 0x1c));
  if (iVar3 != 0) {
    local_2c = 1;
    uStack_28 = 0xdf;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setAspectRatioMode(Qt::AspectRatioMode)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xdf);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setAspectRatioMode");
    QDebug::operator<<(pQVar2,iVar3);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
