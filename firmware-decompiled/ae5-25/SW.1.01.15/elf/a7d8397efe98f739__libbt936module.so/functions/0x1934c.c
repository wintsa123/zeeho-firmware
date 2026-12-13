// 功能：BT936Module：设置 BtEnable。
// 名称：setBtEnable
// 地址：0x1934c
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::setBtEnable(bool) */

undefined4 BT936Module::setBtEnable(bool param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  char *pcVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(char *)(param_1 + 0x24) == '\0') {
    pcVar3 = *(char **)(param_1 + 0x1c);
    if (pcVar3 == (char *)0x0) {
      local_24 = 1;
      uStack_20 = 0x1bf;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::setBtEnable(bool)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1bf);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_28);
    }
    else {
      BT936Control::sendATCommand(pcVar3);
    }
    uVar2 = 0;
  }
  else {
    local_24 = 1;
    uStack_20 = 0x1b1;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::setBtEnable(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b1);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
