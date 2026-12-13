// 功能：VehicleSignalModule：更新 StringVehiclePropValue。
// 名称：updateStringVehiclePropValue
// 地址：0x2f1e0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::__cxx11::string) */

void __thiscall
VehicleSignalModule::updateStringVehiclePropValue
          (undefined4 param_1_00,int param_1,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  QDebug aQStack_b0 [4];
  undefined4 local_ac;
  undefined4 local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [132];

  if (param_1 == 0x21109001) {
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    memset(local_98 + 4,0,0x7c);
    property_get("persist.vendor.parts_code",local_98,"exist");
    local_ac = 1;
    local_a8 = 0x385;
    pcVar3 = (char *)*param_5;
    local_a4 = "vehiclesignalmodule.cpp";
    local_a0 = "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_PARTS_CODE,get parts Code:");
    QDebug::operator<<(pQVar2,pcVar3);
    QDebug::~QDebug(aQStack_b0);
    iVar1 = strcmp(local_98,pcVar3);
    if (iVar1 == 0) {
      return;
    }
    property_set("persist.vendor.parts_code",pcVar3);
    local_ac = 1;
    local_a8 = 0x388;
    local_a4 = "vehiclesignalmodule.cpp";
    local_a0 = "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    QDebug::operator<<(pQVar2,"set persist.vendor.parts_code...");
  }
  else if (param_1 < 0x21109002) {
    if (param_1 == 0x2110100a) {
      local_98[0] = '\0';
      local_98[1] = '\0';
      local_98[2] = '\0';
      local_98[3] = '\0';
      memset(local_98 + 4,0,0x7c);
      property_get("persist.mcu.software",local_98,"exist");
      local_ac = 1;
      local_a8 = 0x379;
      pcVar3 = (char *)*param_5;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"CFMOTO_IHU_MCU_SOFTVERSION,getMcuSoftwareVersion:");
      QDebug::operator<<(pQVar2,pcVar3);
      QDebug::~QDebug(aQStack_b0);
      iVar1 = strcmp(local_98,pcVar3);
      if (iVar1 == 0) {
        return;
      }
      property_set("persist.mcu.software",pcVar3);
      local_ac = 1;
      local_a8 = 0x37c;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      QDebug::operator<<(pQVar2,"set persist.mcu.software...");
    }
    else if (param_1 == 0x21107132) {
      local_98[0] = '\0';
      local_98[1] = '\0';
      local_98[2] = '\0';
      local_98[3] = '\0';
      memset(local_98 + 4,0,0x7c);
      property_get("persist.ihu.hardware",local_98,"exist");
      local_ac = 1;
      local_a8 = 0x36d;
      pcVar3 = (char *)*param_5;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_HW_VERSION,getIhuHardwareVersion:");
      QDebug::operator<<(pQVar2,pcVar3);
      QDebug::~QDebug(aQStack_b0);
      iVar1 = strcmp(local_98,pcVar3);
      if (iVar1 == 0) {
        return;
      }
      property_set("persist.ihu.hardware",pcVar3);
      local_ac = 1;
      local_a8 = 0x370;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      QDebug::operator<<(pQVar2,"set persist.ihu.hardware...");
    }
    else {
      if (param_1 != 0x21101004) {
        return;
      }
      local_98[0] = '\0';
      local_98[1] = '\0';
      local_98[2] = '\0';
      local_98[3] = '\0';
      memset(local_98 + 4,0,0x7c);
      property_get("persist.sys.ihuid",local_98,"exist");
      iVar1 = strcmp(local_98,"exist");
      pcVar3 = (char *)*param_5;
      local_ac = 1;
      if (iVar1 == 0) {
        local_a8 = 0x350;
        local_a4 = "vehiclesignalmodule.cpp";
        local_a0 =
        "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
        local_9c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_IHU_IHUID,getIhuid:");
        QDebug::operator<<(pQVar2,pcVar3);
        QDebug::~QDebug(aQStack_b0);
        iVar1 = strcmp(local_98,pcVar3);
        if (iVar1 == 0) {
          return;
        }
        property_set("persist.sys.ihuid",pcVar3);
        local_ac = 1;
        local_a8 = 0x353;
        local_a4 = "vehiclesignalmodule.cpp";
        local_a0 =
        "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
        local_9c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        QDebug::operator<<(pQVar2,"set persist.sys.ihuid...");
      }
      else {
        local_a8 = 0x347;
        local_a4 = "vehiclesignalmodule.cpp";
        local_a0 =
        "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
        local_9c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_IHU_IHUID,getIhuid:");
        QDebug::operator<<(pQVar2,local_98);
        QDebug::~QDebug(aQStack_b0);
        iVar1 = strcmp(local_98,pcVar3);
        if (iVar1 == 0) {
          return;
        }
        property_set("persist.sys.ihuid",pcVar3);
        local_ac = 1;
        local_a8 = 0x34b;
        local_a4 = "vehiclesignalmodule.cpp";
        local_a0 =
        "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
        local_9c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        QDebug::operator<<(pQVar2,"set persist.sys.ihuid...");
      }
    }
  }
  else if (param_1 == 0x21109003) {
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    memset(local_98 + 4,0,0x7c);
    property_get("persist.vendor.system_name",local_98,"exist");
    local_ac = 1;
    local_a8 = 0x39d;
    pcVar3 = (char *)*param_5;
    local_a4 = "vehiclesignalmodule.cpp";
    local_a0 = "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_SYSTEM_NAME,get system name:");
    QDebug::operator<<(pQVar2,pcVar3);
    QDebug::~QDebug(aQStack_b0);
    iVar1 = strcmp(local_98,pcVar3);
    if (iVar1 == 0) {
      return;
    }
    property_set("persist.vendor.system_name",pcVar3);
    local_ac = 1;
    local_a8 = 0x3a0;
    local_a4 = "vehiclesignalmodule.cpp";
    local_a0 = "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    QDebug::operator<<(pQVar2,"set persist.vendor.system_name...");
  }
  else if (param_1 == 0x21109301) {
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    memset(local_98 + 4,0,0x7c);
    property_get("persist.sys.vin",local_98,"exist");
    iVar1 = strcmp(local_98,"exist");
    if (iVar1 == 0) {
      local_ac = 1;
      local_a8 = 0x360;
      pcVar3 = (char *)*param_5;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_IHU_IHUID,getVIN:");
      QDebug::operator<<(pQVar2,pcVar3);
      QDebug::~QDebug(aQStack_b0);
      iVar1 = strcmp(local_98,pcVar3);
      if (iVar1 == 0) {
        return;
      }
      property_set("persist.sys.vin",pcVar3);
      local_ac = 1;
      local_a8 = 0x363;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      QDebug::operator<<(pQVar2,"set persist.sys.vin...");
    }
    else {
      local_ac = 1;
      local_a8 = 0x35d;
      local_a4 = "vehiclesignalmodule.cpp";
      local_a0 =
      "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"persist.sys.vin exists:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_98);
      QDebug::operator<<(pQVar2,", do nothing");
    }
  }
  else {
    if (param_1 != 0x21109002) {
      return;
    }
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    memset(local_98 + 4,0,0x7c);
    property_get("persist.vendor.supplier_code",local_98,"exist");
    local_ac = 1;
    local_a8 = 0x391;
    pcVar3 = (char *)*param_5;
    local_a4 = "vehiclesignalmodule.cpp";
    local_a0 = "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_SUPPLIER_CODE,get supplier Code:");
    QDebug::operator<<(pQVar2,pcVar3);
    QDebug::~QDebug(aQStack_b0);
    iVar1 = strcmp(local_98,pcVar3);
    if (iVar1 == 0) {
      return;
    }
    property_set("persist.vendor.supplier_code",pcVar3);
    local_ac = 1;
    local_a8 = 0x394;
    local_a4 = "vehiclesignalmodule.cpp";
    local_a0 = "void VehicleSignalModule::updateStringVehiclePropValue(int, int, int, std::string)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    QDebug::operator<<(pQVar2,"set persist.vendor.supplier_code...");
  }
  QDebug::~QDebug(aQStack_b0);
  return;
}
