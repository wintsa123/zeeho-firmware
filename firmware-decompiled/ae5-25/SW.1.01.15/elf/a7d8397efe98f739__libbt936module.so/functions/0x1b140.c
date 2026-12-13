// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：OTAUpdate
// 地址：0x1b140
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::OTAUpdate(int) */

undefined4 __thiscall BT936Module::OTAUpdate(BT936Module *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (this[0x24] == (BT936Module)0x0) {
    if (*(int *)(this + 0x1c) == 0) {
      local_2c = (RefCount *)0x1;
      uStack_28 = 0x3f6;
      local_24 = "bt936module.cpp";
      local_20 = "int BT936Module::OTAUpdate(int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3f6);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_30);
    }
    else {
      local_2c = *(RefCount **)(this + 0x20);
      QtPrivate::RefCount::ref(local_2c);
      iVar2 = version_parse(this,(QString *)&local_2c);
      QString::~QString((QString *)&local_2c);
      if (iVar2 == 1) {
        sent_command((char *)this,"AT#OT%d\r\n",param_1);
      }
      else {
        local_2c = *(RefCount **)(this + 0x20);
        QtPrivate::RefCount::ref(local_2c);
        iVar2 = version_parse(this,(QString *)&local_2c);
        QString::~QString((QString *)&local_2c);
        if (iVar2 == 0) {
          if (param_1 == 1) {
            BT936Control::sendATCommand(*(char **)(this + 0x1c));
            return 0;
          }
          local_2c = (RefCount *)0x1;
          uStack_28 = 0x3f4;
          local_24 = "bt936module.cpp";
          local_20 = "int BT936Module::OTAUpdate(int)";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3f4);
          QDebug::operator<<(pQVar1,"record version is emty");
          QDebug::~QDebug(aQStack_30);
          return 0;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x3e9;
    local_24 = "bt936module.cpp";
    local_20 = "int BT936Module::OTAUpdate(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3e9);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    uVar3 = 0xffffffff;
    QDebug::~QDebug(aQStack_30);
  }
  return uVar3;
}
