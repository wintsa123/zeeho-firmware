// 功能：BT936Module：读取 名称。
// 名称：getName
// 地址：0x195d0
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::getName() */

undefined4 __thiscall BT936Module::getName(BT936Module *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x24] == (BT936Module)0x0) {
    if (*(char **)(this + 0x1c) == (char *)0x0) {
      local_20 = 499;
      local_24 = 1;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::getName()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,499);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
    }
    else {
      BT936Control::sendATCommand(*(char **)(this + 0x1c));
      local_20 = 0x1f1;
      local_24 = 1;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::getName()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1f1);
      QDebug::operator<<(pQVar1,"---getName responseName char*---");
    }
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0;
  }
  else {
    local_20 = 0x1e9;
    local_24 = 1;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::getName()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e9);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
