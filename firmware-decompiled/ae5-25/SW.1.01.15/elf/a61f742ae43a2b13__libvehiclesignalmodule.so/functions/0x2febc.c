// 功能：功能未能确认；可见对 CfcpControl::getInstance、QMessageLogger::debug 的调用。
// 名称：disconnectSlots
// 地址：0x2febc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::disconnectSlots() */

undefined4 __thiscall VehicleSignalModule::disconnectSlots(VehicleSignalModule *this)

{
  QObject *pQVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pQVar1 = (QObject *)CfcpControl::getInstance();
  if (pQVar1 == (QObject *)0x0) {
    local_24 = 1;
    uStack_20 = 0x3f1;
    local_1c = "vehiclesignalmodule.cpp";
    local_18 = "int VehicleSignalModule::disconnectSlots()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3f1);
    QDebug::operator<<(pQVar2,"disconnectSlots,---get cfcpctl error---");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    CfcpControl::stopCFCP();
    QObject::disconnect(pQVar1,"2sendIntVehiclePropValue(int, int, int)",(QObject *)this,
                        "1updateIntVehiclePropValue(int, int, int)");
    QObject::disconnect(pQVar1,"2sendIntVectorVehiclePropValue(int, int, int, vector<int>)",
                        (QObject *)this,
                        "1updateIntVectorVehiclePropValue(int, int, int, vector<int>)");
    QObject::disconnect(pQVar1,"2sendBytesVehiclePropValue(int, int, int, vector<uint8_t>)",
                        (QObject *)this,
                        "1updateBytesVehiclePropValue(int, int, int, vector<uint8_t>)");
    QObject::disconnect(pQVar1,"2sendStringVehiclePropValue(int, int, int, string)",(QObject *)this,
                        "1updateStringVehiclePropValue(int, int, int, string)");
  }
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateElectricPercent(int)",(QObject *)this,
                      "2updateElectricPercent(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateElectricDistanceRemain(int)",
                      (QObject *)this,"2updateElectricDistanceRemain(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateCurrentSpeend(int)",(QObject *)this,
                      "2updateCurrentSpeend(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateCurrentPower(int)",(QObject *)this,
                      "2updateCurrentPower(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateAverageSpeend(int)",(QObject *)this,
                      "2updateAverageSpeend(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateDriveTime(int)",(QObject *)this,
                      "2updateDriveTime(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateDriveDistance(int)",(QObject *)this,
                      "2updateDriveDistance(int)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateWarningInfo(int8_t)",(QObject *)this,
                      "2updateWarningInfo(int8_t)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateLampStatus(int8_t)",(QObject *)this,
                      "2updateLampStatus(int8_t)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateTirePressureFront(float)",(QObject *)this,
                      "2updateTirePressureFront(float)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateTirePressureBack(float)",(QObject *)this,
                      "2updateTirePressureBack(float)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateMileage(float)",(QObject *)this,
                      "2updateMileage(float)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateTemperapture(float)",(QObject *)this,
                      "2updateTemperapture(float)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateEngineOil(float)",(QObject *)this,
                      "2updateEngineOil(float)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateOil(float)",(QObject *)this,
                      "2updateOil(float)");
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateRPM(int)",(QObject *)this,"2updateRPM(int)"
                     );
  QObject::disconnect(*(QObject **)(this + 0x10),"2updateGear(float)",(QObject *)this,
                      "2updateGear(float)");
  return 0;
}
