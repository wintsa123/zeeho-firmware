// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：disconnectHFP
// 地址：0x1ab48
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::disconnectHFP(char*) */

undefined4 __thiscall BT936Module::disconnectHFP(BT936Module *this,char *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (this[0x24] == (BT936Module)0x0) {
    if (*(int *)(this + 0x1c) == 0) {
      local_1c = 1;
      uStack_18 = 0x382;
      local_14 = "bt936module.cpp";
      local_10 = "int BT936Module::disconnectHFP(char*)";
      local_c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x382);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_20);
    }
    else {
      sent_command((char *)this,"AT#CD%s\r\n",param_1);
    }
    uVar2 = 0;
  }
  else {
    local_1c = 1;
    uStack_18 = 0x37a;
    local_14 = "bt936module.cpp";
    local_10 = "int BT936Module::disconnectHFP(char*)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x37a);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_20);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
