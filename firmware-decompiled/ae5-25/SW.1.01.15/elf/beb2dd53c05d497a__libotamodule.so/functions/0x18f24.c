// 功能：OTAModule：检查 Register。
// 名称：checkRegister
// 地址：0x18f24
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::checkRegister() */

void __thiscall OTAModule::checkRegister(OTAModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_2a4 [4];
  char *local_2a0 [6];
  char *local_288 [6];
  char *local_270 [6];
  char *local_258 [6];
  undefined4 local_240;
  undefined4 uStack_23c;
  char *local_238;
  char *local_234;
  char *local_230;
  char local_228 [128];
  char local_1a8 [128];
  char local_128 [128];
  char local_a8 [132];

  FUN_00017844((string *)local_2a0,"");
  local_228[0] = '\0';
  local_228[1] = '\0';
  local_228[2] = '\0';
  local_228[3] = '\0';
  memset(local_228 + 4,0,0x7c);
  local_1a8[0] = '\0';
  local_1a8[1] = '\0';
  local_1a8[2] = '\0';
  local_1a8[3] = '\0';
  memset(local_1a8 + 4,0,0x7c);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0x7c);
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.sys.vin",local_228,&DAT_0001d1ec);
  property_get("persist.sys.vin_bf",local_1a8,&DAT_0001d1ec);
  property_get("persist.vendor.parts_code",local_128,&DAT_0001d1ec);
  property_get("persist.vendor.parts_code_bf",local_a8,&DAT_0001d1ec);
  std::__cxx11::string::operator=((string *)local_2a0,local_228);
  iVar1 = strcmp(local_128,"no");
  if (iVar1 == 0) {
    local_240 = 1;
    uStack_23c = 0x1be;
    local_238 = "otamodule.cpp";
    local_234 = "void OTAModule::checkRegister()";
    local_230 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_258,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1be);
    QDebug::operator<<(pQVar2,"no PARTS_CODE .......");
    QDebug::~QDebug((QDebug *)local_258);
    property_set("persist.sys.deviceSecret","");
    property_set("persist.sys.productKey","");
    property_set("persist.sys.iotServerAddr","");
    FUN_00017844((string *)&local_240,"");
    noRegisterDevice(this,0,(string *)&local_240);
  }
  else {
    iVar1 = strcmp(local_228,"no");
    if (iVar1 == 0) {
      local_240 = 1;
      uStack_23c = 0x1c7;
      local_238 = "otamodule.cpp";
      local_234 = "void OTAModule::checkRegister()";
      local_230 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_258,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c7);
      QDebug::operator<<(pQVar2,"no VIN .......");
      QDebug::~QDebug((QDebug *)local_258);
      property_set("persist.sys.deviceSecret","");
      property_set("persist.sys.productKey","");
      property_set("persist.sys.iotServerAddr","");
      FUN_00017844((string *)&local_240,"");
      noRegisterDevice(this,0,(string *)&local_240);
    }
    else {
      FUN_00017844((string *)local_288,local_128);
      iVar1 = std::__cxx11::string::find_last_not_of((char *)local_288,0x1d4e1);
      std::__cxx11::string::erase((uint)local_288,iVar1 + 1);
      std::__cxx11::string::_M_assign((string *)local_288);
      FUN_00017844((string *)local_270,local_a8);
      iVar1 = std::__cxx11::string::find_last_not_of((char *)local_270,0x1d4e1);
      std::__cxx11::string::erase((uint)local_270,iVar1 + 1);
      std::__cxx11::string::_M_assign((string *)local_270);
      iVar1 = std::__cxx11::string::find_last_not_of((char *)local_2a0,0x1d4e1);
      std::__cxx11::string::erase((uint)local_2a0,iVar1 + 1);
      std::__cxx11::string::_M_assign((string *)local_2a0);
      FUN_00017844((QDebug *)local_258,local_1a8);
      iVar1 = std::__cxx11::string::find_last_not_of((char *)local_258,0x1d4e1);
      std::__cxx11::string::erase((uint)local_258,iVar1 + 1);
      std::__cxx11::string::_M_assign((string *)local_258);
      iVar1 = strcmp(local_a8,"no");
      if (((iVar1 != 0) && (iVar1 = strcmp(local_270[0],local_288[0]), iVar1 != 0)) ||
         ((iVar1 = strcmp(local_2a0[0],local_258[0]), iVar1 != 0 &&
          (iVar1 = strcmp(local_1a8,"no"), iVar1 != 0)))) {
        property_set("persist.sys.deviceSecret","");
        property_set("persist.sys.productKey","");
        property_set("persist.sys.iotServerAddr","");
        property_set("persist.sys.vin_bf",local_228);
        property_set("persist.vendor.parts_code_bf",local_128);
      }
      property_set("persist.sys.vin_bf",local_228);
      property_set("persist.vendor.parts_code_bf",local_128);
      local_240 = 1;
      uStack_23c = 0x1e2;
      local_238 = "otamodule.cpp";
      local_234 = "void OTAModule::checkRegister()";
      local_230 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_2a4,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get vin:");
      QDebug::operator<<(pQVar2,local_2a0[0]);
      QDebug::~QDebug(aQStack_2a4);
      uVar3 = *(undefined4 *)(this + 0x10);
      std::__cxx11::string::string((string *)&local_240,(string *)local_2a0);
      iVar1 = OTAControl::isTrueVin(uVar3,(string *)&local_240);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        iVar1 = OTAControl::checkDeviceRegister();
        if (iVar1 == 0) {
          local_240 = 1;
          uStack_23c = 0x1ea;
          local_238 = "otamodule.cpp";
          local_234 = "void OTAModule::checkRegister()";
          local_230 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_2a4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
          QDebug::operator<<(pQVar2,"Device have not registed......");
          QDebug::~QDebug(aQStack_2a4);
          std::__cxx11::string::string((string *)&local_240,(string *)local_2a0);
          noRegisterDevice(this,1,&local_240);
          std::__cxx11::string::_M_dispose();
        }
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        goto LAB_00019126;
      }
      std::__cxx11::string::string((string *)&local_240,(string *)local_2a0);
      noRegisterDevice(this,0,(string *)&local_240);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
  }
  std::__cxx11::string::_M_dispose();
LAB_00019126:
  std::__cxx11::string::_M_dispose();
  return;
}
