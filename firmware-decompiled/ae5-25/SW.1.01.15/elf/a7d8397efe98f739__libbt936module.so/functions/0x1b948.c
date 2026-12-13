// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：Incoming
// 地址：0x1b948
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::Incoming() */

undefined4 __thiscall BT936Module::Incoming(BT936Module *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(char **)(this + 0x1c) == (char *)0x0) {
    local_1c = 1;
    uStack_18 = 0x48b;
    local_14 = "bt936module.cpp";
    local_10 = "int BT936Module::Incoming()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x48b);
    QDebug::operator<<(pQVar1,"---get bt936ctl error---");
    QDebug::~QDebug(aQStack_20);
  }
  else {
    BT936Control::sendATCommand(*(char **)(this + 0x1c));
  }
  return 0;
}
