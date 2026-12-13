// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：softWareReset
// 地址：0x3fb24
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::softWareReset() */

void __thiscall PlatformControlPrivate::softWareReset(PlatformControlPrivate *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = (**(code **)(**(int **)(this + 4) + 0x48))();
  if (iVar1 != 0) {
    local_1c = 1;
    uStack_18 = 0xcf;
    local_14 = "pfcctrl/platformcontrol.cpp";
    local_10 = "void PlatformControlPrivate::softWareReset()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xcf);
    QDebug::operator<<(pQVar2,"software reset fialed. ret:");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
