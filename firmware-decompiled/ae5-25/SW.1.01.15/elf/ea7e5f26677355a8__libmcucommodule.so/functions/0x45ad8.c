// 功能：MCUCOMModule：解析 string_value。
// 名称：parse_string_value
// 地址：0x45ad8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::parse_string_value(int, int, int, std::__cxx11::string) */

void __thiscall
MCUCOMModule::parse_string_value
          (MCUCOMModule *this,int param_1,int param_2,int param_3,string *param_5)

{
  QDebug *pQVar1;
  int iVar2;
  tm *ptVar3;
  size_t sVar4;
  char *pcVar5;
  QDebug aQStack_448 [4];
  QString aQStack_444 [4];
  time_t local_440 [2];
  char *local_438;
  char *local_434;
  char *local_430;
  undefined4 local_428;
  undefined4 uStack_424;
  char *local_420;
  char *local_41c;
  char *local_418;

  if (param_1 == 0x21107601) {
    if (this[0x101590] == (MCUCOMModule)0x0) {
      return;
    }
    local_440[0] = time((time_t *)0x0);
    ptVar3 = localtime(local_440);
    sprintf((char *)&local_428,"\n**%02d-%02d-%2d %02d:%02d:%02d**\n",ptVar3->tm_year + 0x76c,
            ptVar3->tm_mon + 1,ptVar3->tm_mday,ptVar3->tm_hour,ptVar3->tm_min,ptVar3->tm_sec);
    sVar4 = strlen((char *)&local_428);
    mcu_log_write(this,(char *)&local_428,sVar4);
    memset(&local_428,0,0x400);
    strcpy((char *)&local_428,*(char **)param_5);
    sVar4 = strlen((char *)&local_428);
    mcu_log_write(this,(char *)&local_428,sVar4);
    return;
  }
  local_428 = 1;
  uStack_424 = 0x8a1;
  local_420 = "mcucommodule.cpp";
  local_41c = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
  local_418 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_448,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pid/aid/length/str_data");
  QString::number((int)aQStack_444,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_444);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  QString::fromStdString((QString *)local_440,param_5);
  QDebug::operator<<(pQVar1,(QString *)local_440);
  QString::~QString((QString *)local_440);
  QString::~QString(aQStack_444);
  QDebug::~QDebug(aQStack_448);
  if (param_1 == 0x21109001) {
    local_428 = 0;
    memset(&uStack_424,0,0x7c);
    property_get("persist.vendor.parts_code",(string *)&local_428,"exist");
    iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
    std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
    std::__cxx11::string::_M_assign(param_5);
    local_440[0] = 1;
    local_440[1] = 0x901;
    pcVar5 = *(char **)param_5;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_PARTS_CODE, get parts Code:");
    QDebug::operator<<(pQVar1,pcVar5);
    QDebug::~QDebug((QDebug *)aQStack_444);
    if (*pcVar5 == '\0') {
      return;
    }
    iVar2 = strcmp((char *)&local_428,pcVar5);
    if (iVar2 == 0) {
      return;
    }
    property_set("persist.vendor.parts_code",pcVar5);
    local_440[0] = 1;
    local_440[1] = 0x905;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.vendor.parts_code...");
  }
  else if (param_1 < 0x21109002) {
    if (param_1 == 0x2110100a) {
      local_428 = 0;
      memset(&uStack_424,0,0x7c);
      property_get("persist.mcu.software",(string *)&local_428,"exist");
      iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
      std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
      std::__cxx11::string::_M_assign(param_5);
      local_440[0] = 1;
      local_440[1] = 0x8f3;
      pcVar5 = *(char **)param_5;
      local_438 = "mcucommodule.cpp";
      local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_430 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,"CFMOTO_IHU_MCU_SOFTVERSION, getMcuSoftwareVersion:");
      QDebug::operator<<(pQVar1,pcVar5);
      QDebug::~QDebug((QDebug *)aQStack_444);
      if (*pcVar5 == '\0') {
        return;
      }
      iVar2 = strcmp((char *)&local_428,pcVar5);
      if (iVar2 == 0) {
        return;
      }
      property_set("persist.mcu.software",pcVar5);
      local_440[0] = 1;
      local_440[1] = 0x8f7;
      local_438 = "mcucommodule.cpp";
      local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_430 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"set persist.mcu.software...");
    }
    else if (param_1 < 0x2110100b) {
      if (param_1 != 0x21101004) {
        return;
      }
      if (param_3 == 0x13) {
        std::__cxx11::string::string((string *)local_440,param_5);
        checkAndGetSaveVendorDataString
                  ((string *)&local_428,this,(QString *)local_440,0xf,0x185,0x13);
        std::__cxx11::string::operator=(param_5,(string *)&local_428);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        local_428 = 1;
        uStack_424 = 0x8a8;
        local_420 = "mcucommodule.cpp";
        local_41c = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
        local_418 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"check uuid str_data");
        QString::fromStdString((QString *)local_440,param_5);
        QDebug::operator<<(pQVar1,(QString *)local_440);
        QString::~QString((QString *)local_440);
        QDebug::~QDebug((QDebug *)aQStack_444);
      }
      local_428 = 0;
      memset(&uStack_424,0,0x7c);
      property_get("persist.sys.ihuid",(string *)&local_428,"exist");
      iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
      std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
      std::__cxx11::string::_M_assign(param_5);
      local_440[0] = 1;
      local_440[1] = 0x8ae;
      pcVar5 = *(char **)param_5;
      local_438 = "mcucommodule.cpp";
      local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_430 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_IHU_IHUID, getIhuid:");
      QDebug::operator<<(pQVar1,pcVar5);
      QDebug::~QDebug((QDebug *)aQStack_444);
      if (*pcVar5 == '\0') {
        return;
      }
      iVar2 = strcmp((char *)&local_428,pcVar5);
      if (iVar2 == 0) {
        return;
      }
      property_set("persist.sys.ihuid",pcVar5);
      local_440[0] = 1;
      local_440[1] = 0x8b2;
      local_438 = "mcucommodule.cpp";
      local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_430 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"set persist.sys.ihuid...");
    }
    else {
      if (param_1 != 0x21107132) {
        return;
      }
      if (param_3 == 0xe) {
        std::__cxx11::string::string((string *)local_440,param_5);
        checkAndGetSaveVendorDataString((string *)&local_428,this,(QString *)local_440,10,0x1ad,0xe)
        ;
        std::__cxx11::string::operator=(param_5,(string *)&local_428);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        local_428 = 1;
        uStack_424 = 0x8df;
        local_420 = "mcucommodule.cpp";
        local_41c = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
        local_418 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"check HW str_data");
        QString::fromStdString((QString *)local_440,param_5);
        QDebug::operator<<(pQVar1,(QString *)local_440);
        QString::~QString((QString *)local_440);
        QDebug::~QDebug((QDebug *)aQStack_444);
      }
      local_428 = 0;
      memset(&uStack_424,0,0x7c);
      property_get("persist.ihu.hardware",(string *)&local_428,"exist");
      iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
      std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
      std::__cxx11::string::_M_assign(param_5);
      local_440[0] = 1;
      local_440[1] = 0x8e5;
      pcVar5 = *(char **)param_5;
      local_438 = "mcucommodule.cpp";
      local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_430 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_HW_VERSION, getIhuHardwareVersion:");
      QDebug::operator<<(pQVar1,pcVar5);
      QDebug::~QDebug((QDebug *)aQStack_444);
      if (*pcVar5 == '\0') {
        return;
      }
      iVar2 = strcmp((char *)&local_428,pcVar5);
      if (iVar2 == 0) {
        return;
      }
      property_set("persist.ihu.hardware",pcVar5);
      local_440[0] = 1;
      local_440[1] = 0x8e9;
      local_438 = "mcucommodule.cpp";
      local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_430 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"set persist.ihu.hardware...");
    }
  }
  else if (param_1 == 0x21109003) {
    local_428 = 0;
    memset(&uStack_424,0,0x7c);
    property_get("persist.vendor.system_name",(string *)&local_428,"exist");
    iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
    std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
    std::__cxx11::string::_M_assign(param_5);
    local_440[0] = 1;
    local_440[1] = 0x91d;
    pcVar5 = *(char **)param_5;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_SYSTEM_NAME, get system name:");
    QDebug::operator<<(pQVar1,pcVar5);
    QDebug::~QDebug((QDebug *)aQStack_444);
    if (*pcVar5 == '\0') {
      return;
    }
    iVar2 = strcmp((char *)&local_428,pcVar5);
    if (iVar2 == 0) {
      return;
    }
    property_set("persist.vendor.system_name",pcVar5);
    local_440[0] = 1;
    local_440[1] = 0x921;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.vendor.system_name...");
  }
  else if (param_1 == 0x21109301) {
    if (param_3 == 0x15) {
      std::__cxx11::string::string((string *)local_440,param_5);
      checkAndGetSaveVendorDataString
                ((string *)&local_428,this,(QString *)local_440,0x11,0x198,0x15);
      std::__cxx11::string::operator=(param_5,(string *)&local_428);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      local_428 = 1;
      uStack_424 = 0x8bb;
      local_420 = "mcucommodule.cpp";
      local_41c = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
      local_418 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"check vin str_data");
      QString::fromStdString((QString *)local_440,param_5);
      QDebug::operator<<(pQVar1,(QString *)local_440);
      QString::~QString((QString *)local_440);
      QDebug::~QDebug((QDebug *)aQStack_444);
    }
    local_428 = 0;
    memset(&uStack_424,0,0x7c);
    property_get("persist.sys.vin",(string *)&local_428,"exist");
    iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
    std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
    std::__cxx11::string::_M_assign(param_5);
    local_440[0] = 1;
    local_440[1] = 0x8d2;
    pcVar5 = *(char **)param_5;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_IHU_IHUID, getVIN:");
    QDebug::operator<<(pQVar1,pcVar5);
    QDebug::~QDebug((QDebug *)aQStack_444);
    if (*pcVar5 == '\0') {
      return;
    }
    iVar2 = strcmp((char *)&local_428,pcVar5);
    if (iVar2 == 0) {
      return;
    }
    property_set("persist.sys.vin",pcVar5);
    local_440[0] = 1;
    local_440[1] = 0x8d6;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.sys.vin...");
  }
  else {
    if (param_1 != 0x21109002) {
      return;
    }
    local_428 = 0;
    memset(&uStack_424,0,0x7c);
    property_get("persist.vendor.supplier_code",(string *)&local_428,"exist");
    iVar2 = std::__cxx11::string::find_last_not_of((char *)param_5,0x73b09);
    std::__cxx11::string::erase((uint)param_5,iVar2 + 1);
    std::__cxx11::string::_M_assign(param_5);
    local_440[0] = 1;
    local_440[1] = 0x90f;
    pcVar5 = *(char **)param_5;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_SUPPLIER_CODE,get supplier Code:");
    QDebug::operator<<(pQVar1,pcVar5);
    QDebug::~QDebug((QDebug *)aQStack_444);
    if (*pcVar5 == '\0') {
      return;
    }
    iVar2 = strcmp((char *)&local_428,pcVar5);
    if (iVar2 == 0) {
      return;
    }
    property_set("persist.vendor.supplier_code",pcVar5);
    local_440[0] = 1;
    local_440[1] = 0x913;
    local_438 = "mcucommodule.cpp";
    local_434 = "void MCUCOMModule::parse_string_value(int, int, int, std::string)";
    local_430 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_444,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.vendor.supplier_code...");
  }
  QDebug::~QDebug((QDebug *)aQStack_444);
  return;
}
