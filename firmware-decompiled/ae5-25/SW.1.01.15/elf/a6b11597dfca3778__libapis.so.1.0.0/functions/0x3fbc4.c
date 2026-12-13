// 功能：PlatformControlPrivate：读取 DimmerLevel。
// 名称：getDimmerLevel
// 地址：0x3fbc4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::getDimmerLevel() */

undefined1 __thiscall PlatformControlPrivate::getDimmerLevel(PlatformControlPrivate *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined1 local_25;
  undefined1 auStack_24 [4];
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_25 = 0;
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x90))(*(int **)(this + 4),0,&local_25,auStack_24);
  if (iVar1 != 0) {
    local_1c = 1;
    uStack_18 = 0x10c;
    local_14 = "pfcctrl/platformcontrol.cpp";
    local_10 = "int PlatformControlPrivate::getDimmerLevel()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x10c);
    QDebug::operator<<(pQVar2,"get dimmer level failed.");
    QDebug::~QDebug(aQStack_20);
  }
  return local_25;
}
