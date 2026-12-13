// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：ScanDevice
// 地址：0x19488
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::ScanDevice(int) */

undefined4 __thiscall BT936Module::ScanDevice(BT936Module *this,int param_1)

{
  QDebug *pQVar1;
  char *pcVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x24] == (BT936Module)0x0) {
    pcVar2 = *(char **)(this + 0x1c);
    if (pcVar2 == (char *)0x0) {
      local_24 = 1;
      uStack_20 = 0x1dc;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::ScanDevice(int)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1dc);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_28);
    }
    else {
      if (param_1 == 0) {
        BT936Control::sendATCommand(pcVar2);
        return 0;
      }
      BT936Control::sendATCommand(pcVar2);
    }
    uVar3 = 0;
  }
  else {
    local_24 = 1;
    uStack_20 = 0x1ce;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::ScanDevice(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ce);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    uVar3 = 0xffffffff;
    QDebug::~QDebug(aQStack_28);
  }
  return uVar3;
}
