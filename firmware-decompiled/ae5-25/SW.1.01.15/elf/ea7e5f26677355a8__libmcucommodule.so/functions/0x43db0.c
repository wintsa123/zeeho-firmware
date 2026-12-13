// 功能：MCUCOMModule：发送 F7cmd_soundeffectbuf。
// 名称：send_F7cmd_soundeffectbuf
// 地址：0x43db0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::send_F7cmd_soundeffectbuf() */

undefined4 __thiscall MCUCOMModule::send_F7cmd_soundeffectbuf(MCUCOMModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_20 [4];
  int local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (DAT_00099acc == 1) {
    local_1c = DAT_00099acc;
    local_18 = 0x26e;
    local_14 = "mcucommodule.cpp";
    local_10 = "int MCUCOMModule::send_F7cmd_soundeffectbuf()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"robot is shutdown donot send bleSoundBuf return ");
    QDebug::~QDebug(aQStack_20);
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(this + 0x101588) == 0x55) {
    local_1c = 1;
    local_18 = 0x274;
    local_14 = "mcucommodule.cpp";
    local_10 = "int MCUCOMModule::send_F7cmd_soundeffectbuf()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"robot is shutdown donot send bleSoundBuf");
    QDebug::~QDebug(aQStack_20);
    uVar2 = 1;
    DAT_00099acc = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
