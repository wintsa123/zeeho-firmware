// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：final
// 地址：0x171d8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::final() */

undefined4 __thiscall BT936Module::final(BT936Module *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 99;
  local_1c = "bt936module.cpp";
  local_18 = "int BT936Module::final()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,99);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 100;
  local_1c = "bt936module.cpp";
  local_18 = "int BT936Module::final()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,100);
  QDebug::operator<<(pQVar1,"----------BT936Module final!!");
  QDebug::~QDebug(aQStack_28);
  if ((*(int *)(this + 0x1c) != 0) && (iVar2 = BT936Control::getThreadRun(), iVar2 != 0)) {
    local_24 = 1;
    uStack_20 = 0x69;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::final()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x69);
    QDebug::operator<<(pQVar1,"----------BT936Module final!!getThreadRun=true");
    QDebug::~QDebug(aQStack_28);
    BT936Control::stopATResponse();
  }
  return 0;
}
