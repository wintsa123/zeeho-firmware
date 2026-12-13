// 功能：MCUCOMModule：检查 burglar_alarm。
// 名称：check_burglar_alarm
// 地址：0x5cbd8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::check_burglar_alarm() */

undefined4 MCUCOMModule::check_burglar_alarm(void)

{
  int __fd;
  int iVar1;
  QDebug *pQVar2;
  int local_30;
  int local_2c;
  QDebug aQStack_28 [4];
  int local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  __fd = open64("/dev/sp_gpio",2);
  local_30 = 0x5d;
  local_2c = 0x11;
  iVar1 = ioctl(__fd,0xc0045398,&local_30);
  if (iVar1 < 0) {
    local_24 = 1;
    local_20 = 0x1c3d;
    local_1c = "mcucommodule.cpp";
    local_18 = "int MCUCOMModule::check_burglar_alarm()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c3d);
    QDebug::operator<<(pQVar2,"Error:get gpio93 failed");
    QDebug::~QDebug(aQStack_28);
    close(__fd);
  }
  iVar1 = ioctl(__fd,0xc0045398,&local_2c);
  if (iVar1 < 0) {
    local_24 = 1;
    local_20 = 0x1c45;
    local_1c = "mcucommodule.cpp";
    local_18 = "int MCUCOMModule::check_burglar_alarm()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c45);
    QDebug::operator<<(pQVar2,"Error:get gpio17 failed");
    QDebug::~QDebug(aQStack_28);
    close(__fd);
  }
  if ((local_30 == 1) && (local_2c == 1)) {
    local_24 = local_2c;
    local_20 = 0x1c4b;
    local_1c = "mcucommodule.cpp";
    local_18 = "int MCUCOMModule::check_burglar_alarm()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c4b);
    QDebug::operator<<(pQVar2,"run in burglar_alarm,power off!!!");
    QDebug::~QDebug(aQStack_28);
    system("logset FLUSH");
    sleep(1);
    system("poweroff -f");
  }
  close(__fd);
  return 0;
}
