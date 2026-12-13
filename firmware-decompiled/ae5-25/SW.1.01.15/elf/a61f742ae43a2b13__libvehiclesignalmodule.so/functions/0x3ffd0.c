// 功能：由 VehicleSignalModule::qt_metacall（0x40588）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0003ffd0
// 地址：0x3ffd0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0003ffd0(VehicleSignalModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *__src;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  void *local_44;
  void *local_40;
  int local_3c;
  void *local_38;
  void *local_34;
  int local_30;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == VehicleSignalModule::updateElectricPercent) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateElectricDistanceRemain) && (puVar3[1] == 0))
    {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateCurrentSpeend) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateCurrentPower) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateAverageSpeend) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateDriveTime) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateDriveDistance) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateTirePressureFront) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateTirePressureBack) && (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateMileage) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateTemperapture) && (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateLampStatus) && (puVar3[1] == 0)) {
      *puVar2 = 0xb;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateWarningInfo) && (puVar3[1] == 0)) {
      *puVar2 = 0xc;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateEngineOil) && (puVar3[1] == 0)) {
      *puVar2 = 0xd;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateOil) && (puVar3[1] == 0)) {
      *puVar2 = 0xe;
    }
    if (((code *)*puVar3 == VehicleSignalModule::updateRPM) && (puVar3[1] == 0)) {
      *puVar2 = 0xf;
    }
    if ((code *)*puVar3 != VehicleSignalModule::updateGear) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0x10;
      return;
    }
    return;
  }
  switch(param_3) {
  // 电池电量百分比，转交 updateElectricPercent。
  case 0:
    VehicleSignalModule::updateElectricPercent(param_1,*(int *)param_4[1]);
    break;
  // 剩余续航，转交 updateElectricDistanceRemain。
  case 1:
    VehicleSignalModule::updateElectricDistanceRemain(param_1,*(int *)param_4[1]);
    break;
  // 当前车速，转交 updateCurrentSpeend。
  case 2:
    VehicleSignalModule::updateCurrentSpeend(param_1,*(int *)param_4[1]);
    break;
  // 当前功率，转交 updateCurrentPower。
  case 3:
    VehicleSignalModule::updateCurrentPower(param_1,*(int *)param_4[1]);
    break;
  // 平均车速，转交 updateAverageSpeend。
  case 4:
    VehicleSignalModule::updateAverageSpeend(param_1,*(int *)param_4[1]);
    break;
  // 行驶时间，转交 updateDriveTime。
  case 5:
    VehicleSignalModule::updateDriveTime(param_1,*(int *)param_4[1]);
    break;
  // 行驶距离，转交 updateDriveDistance。
  case 6:
    VehicleSignalModule::updateDriveDistance(param_1,*(int *)param_4[1]);
    break;
  // 前轮胎压，转交 updateTirePressureFront。
  case 7:
    VehicleSignalModule::updateTirePressureFront(param_1,*(float *)param_4[1]);
    break;
  // 后轮胎压，转交 updateTirePressureBack。
  case 8:
    VehicleSignalModule::updateTirePressureBack(param_1,*(float *)param_4[1]);
    break;
  // 累计里程，转交 updateMileage。
  case 9:
    VehicleSignalModule::updateMileage(param_1,*(float *)param_4[1]);
    break;
  // 温度，转交 updateTemperapture。
  case 10:
    VehicleSignalModule::updateTemperapture(param_1,*(float *)param_4[1]);
    break;
  // 灯光状态，转交 updateLampStatus。
  case 0xb:
    VehicleSignalModule::updateLampStatus(param_1,(int)*(char *)param_4[1]);
    break;
  // 告警信息，转交 updateWarningInfo。
  case 0xc:
    VehicleSignalModule::updateWarningInfo(param_1,(int)*(char *)param_4[1]);
    break;
  // 机油，转交 updateEngineOil。
  case 0xd:
    VehicleSignalModule::updateEngineOil(param_1,*(float *)param_4[1]);
    break;
  // 油量，转交 updateOil。
  case 0xe:
    VehicleSignalModule::updateOil(param_1,*(float *)param_4[1]);
    break;
  // 转速，转交 updateRPM。
  case 0xf:
    VehicleSignalModule::updateRPM(param_1,*(int *)param_4[1]);
    break;
  // 挡位，转交 updateGear。
  case 0x10:
    VehicleSignalModule::updateGear(param_1,*(float *)param_4[1]);
    break;
  // 倒挡状态，转交 reverseGear。
  case 0x11:
    uVar6 = VehicleSignalModule::reverseGear(SUB41(param_1,0));
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
    }
    break;
  // 唤醒源名称，转交 getWakeupSourceName_abi_cxx11_。
  case 0x12:
    VehicleSignalModule::getWakeupSourceName_abi_cxx11_((int)&local_38);
    if ((string *)*param_4 != (string *)0x0) {
      std::__cxx11::string::_M_assign((string *)*param_4);
    }
    goto LAB_00040122;
  // 整型车辆属性，转交 updateIntVehiclePropValue。
  case 0x13:
    VehicleSignalModule::updateIntVehiclePropValue
              (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    break;
  // 整数向量车辆属性，转交 updateIntVectorVehiclePropValue。
  case 0x14:
    piVar8 = (int *)param_4[4];
    uVar6 = *(undefined4 *)param_4[1];
    uVar7 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[3];
    uVar4 = piVar8[1] - *piVar8;
    local_44 = (void *)0x0;
    local_40 = (void *)0x0;
    local_3c = 0;
    pvVar1 = (void *)0x0;
    if ((int)uVar4 >> 2 != 0) {
      if (0x1fffffff < (uint)((int)uVar4 >> 2)) {
LAB_00040170:
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar4);
    }
    local_3c = uVar4 + (int)pvVar1;
    __src = (void *)*piVar8;
    sVar5 = piVar8[1] - (int)__src;
    local_44 = pvVar1;
    if (__src != (void *)piVar8[1]) {
      local_40 = pvVar1;
      pvVar1 = memmove(pvVar1,__src,sVar5);
    }
    local_40 = (void *)((int)pvVar1 + sVar5);
    VehicleSignalModule::updateIntVectorVehiclePropValue(param_1,uVar6,uVar7,uVar9,&local_44);
    pvVar1 = local_44;
    goto LAB_000401b0;
  // 字节数组车辆属性，转交 updateBytesVehiclePropValue。
  case 0x15:
    piVar8 = (int *)param_4[4];
    uVar6 = *(undefined4 *)param_4[1];
    uVar7 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[3];
    uVar4 = piVar8[1] - *piVar8;
    local_38 = (void *)0x0;
    local_34 = (void *)0x0;
    local_30 = 0;
    if (uVar4 == 0) {
      local_34 = (void *)0x0;
    }
    else {
      if ((int)uVar4 < 0) goto LAB_00040170;
      local_34 = operator_new(uVar4);
    }
    local_30 = uVar4 + (int)local_34;
    sVar5 = piVar8[1] - *piVar8;
    local_38 = local_34;
    if (sVar5 != 0) {
      local_34 = memmove(local_34,(void *)*piVar8,sVar5);
    }
    local_34 = (void *)((int)local_34 + sVar5);
    VehicleSignalModule::updateBytesVehiclePropValue(param_1,uVar6,uVar7,uVar9,&local_38);
    pvVar1 = local_38;
LAB_000401b0:
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    break;
  // 字符串车辆属性，转交 updateStringVehiclePropValue。
  case 0x16:
    uVar6 = *(undefined4 *)param_4[1];
    uVar7 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[3];
    std::__cxx11::string::string((string *)&local_38,(string *)param_4[4]);
    VehicleSignalModule::updateStringVehiclePropValue(param_1,uVar6,uVar7,uVar9,(string *)&local_38)
    ;
LAB_00040122:
    std::__cxx11::string::_M_dispose();
  }
  return;
}
