// 功能：功能未能确认；可见对 property_get、QMessageLogger::debug 的调用。
// 名称：mcucom_ATE_CtrlBackLight
// 地址：0x4c4c8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_CtrlBackLight(std::__cxx11::string, unsigned char) */

void __thiscall
MCUCOMModule::mcucom_ATE_CtrlBackLight(MCUCOMModule *this,undefined4 *param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  char *__s2;
  QString aQStack_4c [4];
  QDebug aQStack_48 [4];
  char local_44 [12];
  char *local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  local_44[8] = '\0';
  local_44[9] = '\0';
  local_44[10] = '\0';
  local_44[0xb] = '\0';
  property_get("persist.sys.autolight",local_44,"exist");
  local_38 = (char *)0x1;
  local_34 = 0xf84;
  local_30 = "mcucommodule.cpp";
  local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_CtrlBackLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf84);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"str:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)*param_2);
  QDebug::operator<<(pQVar1,local_44);
  QDebug::~QDebug(aQStack_48);
  iVar2 = strcmp(local_44,"exist");
  if (iVar2 == 0) {
    property_set("persist.sys.autolight","yes");
    local_38 = (char *)0x1;
    local_34 = 0xf93;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set persist.sys.autolight...");
    QDebug::operator<<(pQVar1,"yes");
  }
  else {
    __s2 = (char *)*param_2;
    iVar2 = strcmp(local_44,__s2);
    if (iVar2 == 0) goto LAB_0004c618;
    property_set("persist.sys.autolight",__s2);
    local_38 = (char *)0x1;
    local_34 = 0xf8d;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.sys.autolight...");
  }
  QDebug::~QDebug(aQStack_48);
LAB_0004c618:
  property_get("persist.sys.autolight",local_44,"exist");
  local_38 = (char *)0x1;
  local_34 = 0xf97;
  local_30 = "mcucommodule.cpp";
  local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_CtrlBackLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf97);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"str:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)*param_2);
  QDebug::operator<<(pQVar1,local_44);
  QDebug::~QDebug(aQStack_48);
  iVar2 = strcmp(local_44,"no");
  if (iVar2 == 0) {
    iVar2 = PlatformControl::getInstance();
    *(int *)(this + 0x101540) = iVar2;
    local_38 = (char *)0x1;
    if (iVar2 == 0) {
      local_34 = 0xfa5;
      local_30 = "mcucommodule.cpp";
      local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"platformctl get failed");
      QDebug::~QDebug(aQStack_48);
    }
    else {
      local_34 = 4000;
      local_30 = "mcucommodule.cpp";
      local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_CtrlBackLight");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,4000);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set duty");
      QDebug::operator<<(pQVar1,param_3);
      QDebug::~QDebug(aQStack_48);
      PlatformControl::setDimmerLevel(*(int *)(this + 0x101540));
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  QString::QString((QString *)&local_38,
                   "echo %1 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
  QString::arg(aQStack_4c,(QString *)&local_38,iVar2,0,0,10,0x20);
  QString::~QString((QString *)&local_38);
  QString::toStdString_abi_cxx11_();
  iVar3 = system(local_38);
  std::__cxx11::string::_M_dispose();
  local_38 = (char *)0x1;
  local_34 = 0xfb1;
  local_30 = "mcucommodule.cpp";
  local_2c = "void MCUCOMModule::mcucom_ATE_CtrlBackLight(std::string, uint8_t)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_CtrlBackLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xfb1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"autoctrl_temp: duty:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"cmd: ret");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  QDebug::operator<<(pQVar1,iVar3);
  QDebug::~QDebug(aQStack_48);
  QString::~QString(aQStack_4c);
  return;
}
