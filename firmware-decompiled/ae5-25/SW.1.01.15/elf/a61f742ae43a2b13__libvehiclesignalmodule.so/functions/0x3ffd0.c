// 功能：功能未能确认；可见对 VehicleSignalModule::updateElectricPercent、VehicleSignalModule::updateElectricDistanceRemain 的调用。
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
  case 0:
    VehicleSignalModule::updateElectricPercent(param_1,*(int *)param_4[1]);
    break;
  case 1:
    VehicleSignalModule::updateElectricDistanceRemain(param_1,*(int *)param_4[1]);
    break;
  case 2:
    VehicleSignalModule::updateCurrentSpeend(param_1,*(int *)param_4[1]);
    break;
  case 3:
    VehicleSignalModule::updateCurrentPower(param_1,*(int *)param_4[1]);
    break;
  case 4:
    VehicleSignalModule::updateAverageSpeend(param_1,*(int *)param_4[1]);
    break;
  case 5:
    VehicleSignalModule::updateDriveTime(param_1,*(int *)param_4[1]);
    break;
  case 6:
    VehicleSignalModule::updateDriveDistance(param_1,*(int *)param_4[1]);
    break;
  case 7:
    VehicleSignalModule::updateTirePressureFront(param_1,*(float *)param_4[1]);
    break;
  case 8:
    VehicleSignalModule::updateTirePressureBack(param_1,*(float *)param_4[1]);
    break;
  case 9:
    VehicleSignalModule::updateMileage(param_1,*(float *)param_4[1]);
    break;
  case 10:
    VehicleSignalModule::updateTemperapture(param_1,*(float *)param_4[1]);
    break;
  case 0xb:
    VehicleSignalModule::updateLampStatus(param_1,(int)*(char *)param_4[1]);
    break;
  case 0xc:
    VehicleSignalModule::updateWarningInfo(param_1,(int)*(char *)param_4[1]);
    break;
  case 0xd:
    VehicleSignalModule::updateEngineOil(param_1,*(float *)param_4[1]);
    break;
  case 0xe:
    VehicleSignalModule::updateOil(param_1,*(float *)param_4[1]);
    break;
  case 0xf:
    VehicleSignalModule::updateRPM(param_1,*(int *)param_4[1]);
    break;
  case 0x10:
    VehicleSignalModule::updateGear(param_1,*(float *)param_4[1]);
    break;
  case 0x11:
    uVar6 = VehicleSignalModule::reverseGear(SUB41(param_1,0));
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
    }
    break;
  case 0x12:
    VehicleSignalModule::getWakeupSourceName_abi_cxx11_((int)&local_38);
    if ((string *)*param_4 != (string *)0x0) {
      std::__cxx11::string::_M_assign((string *)*param_4);
    }
    goto LAB_00040122;
  case 0x13:
    VehicleSignalModule::updateIntVehiclePropValue
              (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    break;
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
