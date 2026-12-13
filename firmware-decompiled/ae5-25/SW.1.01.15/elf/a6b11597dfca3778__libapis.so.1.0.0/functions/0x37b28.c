// 功能：OTAControl：删除 UpgradeFiles。
// 名称：deleteUpgradeFiles
// 地址：0x37b28
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::deleteUpgradeFiles() */

void OTAControl::deleteUpgradeFiles(void)

{
  QDebug *pQVar1;
  __pid_t _Var2;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  local_24 = 1;
  uStack_20 = 0x682;
  local_1c = "otactrl/otacontrol.cpp";
  local_18 = "void OTAControl::deleteUpgradeFiles()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"will delete upgrade files........\n");
  QDebug::~QDebug(aQStack_28);
  _Var2 = fork();
  if (_Var2 == 0) {
    execl("/bin/rm","/bin/rm","/media/flash/userdata/*.zip","/media/flash/userdata/GEMINI_PACK.BIN",
          "/media/flash/userdata/GocBT960.bin",0);
  }
  else if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x688;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 = "void OTAControl::deleteUpgradeFiles()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute rm upgrade file\n");
    QDebug::~QDebug(aQStack_28);
  }
  _Var2 = waitpid(_Var2,&local_2c,0);
  if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x68c;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 = "void OTAControl::deleteUpgradeFiles()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait otaPid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_2c);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
