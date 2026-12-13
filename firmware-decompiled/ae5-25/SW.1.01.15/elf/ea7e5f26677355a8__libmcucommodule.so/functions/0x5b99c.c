// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：initeggplayermsgqueue
// 地址：0x5b99c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::initeggplayermsgqueue() */

undefined4 __thiscall MCUCOMModule::initeggplayermsgqueue(MCUCOMModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1b60;
  local_24 = "mcucommodule.cpp";
  local_20 = "int MCUCOMModule::initeggplayermsgqueue()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b60);
  QDebug::operator<<(pQVar1,"initmsgqueue");
  QDebug::~QDebug(aQStack_30);
  iVar2 = msgget(0x4d2,0x3b6);
  *(int *)(this + 0x101560) = iVar2;
  if (iVar2 == -1) {
    local_2c = 1;
    uStack_28 = 0x1b64;
    local_24 = "mcucommodule.cpp";
    local_20 = "int MCUCOMModule::initeggplayermsgqueue()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b64);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"msgget failed with error");
    QDebug::operator<<(pQVar1,*(int *)(this + 0x101560));
    QDebug::~QDebug(aQStack_30);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
