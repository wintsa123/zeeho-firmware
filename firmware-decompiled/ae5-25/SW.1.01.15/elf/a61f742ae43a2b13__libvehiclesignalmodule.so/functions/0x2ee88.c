// 功能：VehicleSignalModule：更新 BytesVehiclePropValue。
// 名称：updateBytesVehiclePropValue
// 地址：0x2ee88
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateBytesVehiclePropValue(int, int, int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
VehicleSignalModule::updateBytesVehiclePropValue
          (VehicleSignalModule *this,int param_1,undefined4 param_3,undefined4 param_4,int *param_5)

{
  byte *pbVar1;
  char *pcVar2;
  QDebug *pQVar3;
  int iVar4;
  QDebug *this_00;
  int iVar5;
  QDebug aQStack_148 [4];
  undefined4 local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char local_120 [128];
  char local_a0 [5];
  char acStack_9b [123];

  this_00 = aQStack_148;
  if (param_1 == 0x21701003) {
    iVar4 = 0;
    local_120[0] = '\0';
    local_120[1] = '\0';
    local_120[2] = '\0';
    local_120[3] = '\0';
    memset(local_120 + 4,0,0x7c);
    local_a0[0] = '\0';
    local_a0[1] = '\0';
    local_a0[2] = '\0';
    local_a0[3] = '\0';
    memset(local_a0 + 4,0,0x7c);
    iVar5 = 0;
    property_get("persist.sys.pdsn",local_120,"exist");
    do {
      pcVar2 = local_a0 + iVar4;
      iVar4 = iVar4 + 2;
      pbVar1 = (byte *)(*param_5 + iVar5);
      iVar5 = iVar5 + 1;
      sprintf(pcVar2,"%02x",(uint)*pbVar1);
    } while (iVar5 != 10);
    this_00 = (QDebug *)&local_144;
    local_134 = 1;
    uStack_130 = 0x314;
    local_12c = "vehiclesignalmodule.cpp";
    local_128 =
    "void VehicleSignalModule::updateBytesVehiclePropValue(int, int, int, std::vector<unsigned char>)"
    ;
    local_124 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VehicleSignalModule");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CFMOTO_IHU_PDSN,get PDSN:");
    QDebug::operator<<(pQVar3,local_a0);
    QDebug::~QDebug(this_00);
    iVar4 = strcmp(local_120,local_a0);
    if (iVar4 == 0) {
      return;
    }
    property_set("persist.sys.pdsn",local_a0);
    local_134 = 1;
    uStack_130 = 0x317;
    local_12c = "vehiclesignalmodule.cpp";
    local_128 =
    "void VehicleSignalModule::updateBytesVehiclePropValue(int, int, int, std::vector<unsigned char>)"
    ;
    local_124 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VehicleSignalModule");
    QDebug::operator<<(pQVar3,"set persist.sys.pdsn...");
  }
  else {
    if (param_1 != 0x21701005) {
      return;
    }
    iVar4 = 0;
    local_120[0] = '\0';
    local_120[1] = '\0';
    local_120[2] = '\0';
    local_120[3] = '\0';
    memset(local_120 + 4,0,0x7c);
    local_a0[0] = '\0';
    local_a0[1] = '\0';
    local_a0[2] = '\0';
    local_a0[3] = '\0';
    memset(local_a0 + 4,0,0x7c);
    iVar5 = 0;
    property_get("persist.sys.vehi.config",local_120,"exist");
    do {
      pcVar2 = local_a0 + iVar4;
      iVar4 = iVar4 + 5;
      pbVar1 = (byte *)(*param_5 + iVar5);
      iVar5 = iVar5 + 1;
      sprintf(pcVar2,"0x%02x|",(uint)*pbVar1);
    } while (iVar5 != 0xf);
    sprintf(local_a0 + iVar4,"0x%02x",(uint)*(byte *)(*param_5 + 0xf));
    local_134 = 1;
    uStack_130 = 0x32a;
    local_12c = "vehiclesignalmodule.cpp";
    local_128 =
    "void VehicleSignalModule::updateBytesVehiclePropValue(int, int, int, std::vector<unsigned char>)"
    ;
    local_124 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_144,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VehicleSignalModule");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CFMOTO_IHU_VECH_CONFIG:");
    QDebug::operator<<(pQVar3,local_a0);
    QDebug::~QDebug((QDebug *)&local_144);
    iVar4 = strcmp(local_120,local_a0);
    if (iVar4 == 0) {
      return;
    }
    property_set("persist.sys.vehi.config",local_a0);
    local_134 = 1;
    uStack_130 = 0x32d;
    local_12c = "vehiclesignalmodule.cpp";
    local_128 =
    "void VehicleSignalModule::updateBytesVehiclePropValue(int, int, int, std::vector<unsigned char>)"
    ;
    local_124 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_144,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VehicleSignalModule");
    QDebug::operator<<(pQVar3,"set persist.sys.vehi.config...");
    QDebug::~QDebug((QDebug *)&local_144);
    local_144 = 0;
    local_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    iVar4 = convertStringToHex(this,local_a0,(char *)&local_144,0x10);
    if (0 < iVar4) {
      parseVehicleConfig((char *)this);
      return;
    }
    local_134 = 1;
    uStack_130 = 0x332;
    local_12c = "vehiclesignalmodule.cpp";
    local_128 =
    "void VehicleSignalModule::updateBytesVehiclePropValue(int, int, int, std::vector<unsigned char>)"
    ;
    local_124 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_148,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VehicleSignalModule");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x332);
    QDebug::operator<<(pQVar3,"get vehiconfig ,convertStringToHex error,return 0 data");
  }
  QDebug::~QDebug(this_00);
  return;
}
