// 功能：由 VehicleSignalModuleImpl::qt_metacall（0x40be8）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00040920
// 地址：0x40920
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00040920(VehicleSignalModuleImpl *param_1,int param_2,undefined4 param_3,
                 undefined4 *param_4)

{
  uint __seed;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    // 电池电量百分比，转交 updateElectricPercent。
    case 0:
      VehicleSignalModuleImpl::updateElectricPercent(param_1,*(int *)param_4[1]);
      return;
    // 剩余续航，通过 Qt 元对象发出信号。
    case 1:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,1,
                 &puStack_10);
      return;
    // 当前车速，转交 updateCurrentSpeend。
    case 2:
      VehicleSignalModuleImpl::updateCurrentSpeend(param_1,*(int *)param_4[1]);
      return;
    // 当前功率，通过 Qt 元对象发出信号。
    case 3:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,3,
                 &puStack_10);
      return;
    // 平均车速，通过 Qt 元对象发出信号。
    case 4:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,4,
                 &puStack_10);
      return;
    // 行驶时间，通过 Qt 元对象发出信号。
    case 5:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,5,
                 &puStack_10);
      return;
    // 行驶距离，通过 Qt 元对象发出信号。
    case 6:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,6,
                 &puStack_10);
      return;
    // 前轮胎压，通过 Qt 元对象发出信号。
    case 7:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,7,
                 &puStack_10);
      return;
    // 后轮胎压，通过 Qt 元对象发出信号。
    case 8:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,8,
                 &puStack_10);
      return;
    // 累计里程，通过 Qt 元对象发出信号。
    case 9:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,9,
                 &puStack_10);
      return;
    // 温度，通过 Qt 元对象发出信号。
    case 10:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,10,
                 &puStack_10);
      return;
    // 灯光状态，转交 updateLampStatus。
    case 0xb:
      VehicleSignalModuleImpl::updateLampStatus(param_1,(int)*(char *)param_4[1]);
      return;
    // 告警信息，取出单字节参数后转入公共信号分支。
    case 0xc:
      iVar1 = (int)*(char *)param_4[1];
      break;
    // 机油，通过 Qt 元对象发出信号。
    case 0xd:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,0xd,
                 &puStack_10);
      return;
    // 油量，通过 Qt 元对象发出信号。
    case 0xe:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,0xe,
                 &puStack_10);
      return;
    // 转速，通过 Qt 元对象发出信号。
    case 0xf:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,0xf,
                 &puStack_10);
      return;
    // 挡位，通过 Qt 元对象发出信号。
    case 0x10:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      puStack_10 = (undefined4 *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,0x10,
                 &puStack_10);
      return;
    // 更新内部测试数值，发出电量和车速信号，再以随机值触发灯光与告警通知。
    case 0x11:
      if (*(int *)(param_1 + 8) < 1) {
        iVar1 = 100;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) + -1;
      }
      *(int *)(param_1 + 8) = iVar1;
      if (*(int *)(param_1 + 0xc) == 1) {
        uVar3 = 0x78;
      }
      else {
        uVar3 = 1;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      if (*(int *)(param_1 + 0x10) < 0x19) {
        iVar4 = 0x21;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x10) + -1;
      }
      *(int *)(param_1 + 0x10) = iVar4;
      if (*(int *)(param_1 + 0x14) < 0x17) {
        iVar4 = *(int *)(param_1 + 0x14) + 1;
      }
      else {
        iVar4 = 0x15;
      }
      *(int *)(param_1 + 0x14) = iVar4;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      puStack_10 = param_4;
      VehicleSignalModuleImpl::updateElectricPercent(param_1,iVar1);
      VehicleSignalModuleImpl::updateCurrentSpeend(param_1,*(int *)(param_1 + 0xc));
      __seed = time((time_t *)0x0);
      srand(__seed);
      iVar1 = rand();
      iVar1 = (int)(char)iVar1;
      VehicleSignalModuleImpl::updateLampStatus(param_1,iVar1);
      break;
    default:
      goto switchD_00040932_default;
    }
    puStack_10 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)((int)&uStack_14 + 3);
    uStack_14 = CONCAT13((char)iVar1,(int3)iVar1);
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&VehicleSignalModuleImpl::staticMetaObject,0xc,
               &puStack_10);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateElectricPercent) && (puVar5[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateElectricDistanceRemain) &&
       (puVar5[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateCurrentSpeend) && (puVar5[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateCurrentPower) && (puVar5[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateAverageSpeend) && (puVar5[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateDriveTime) && (puVar5[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateDriveDistance) && (puVar5[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateTirePressureFront) && (puVar5[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateTirePressureBack) && (puVar5[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateMileage) && (puVar5[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateTemperapture) && (puVar5[1] == 0)) {
      *puVar2 = 10;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateLampStatus) && (puVar5[1] == 0)) {
      *puVar2 = 0xb;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateWarningInfo) && (puVar5[1] == 0)) {
      *puVar2 = 0xc;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateEngineOil) && (puVar5[1] == 0)) {
      *puVar2 = 0xd;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateOil) && (puVar5[1] == 0)) {
      *puVar2 = 0xe;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateRPM) && (puVar5[1] == 0)) {
      *puVar2 = 0xf;
    }
    if (((code *)*puVar5 == VehicleSignalModuleImpl::updateGear) && (puVar5[1] == 0)) {
      *puVar2 = 0x10;
    }
  }
switchD_00040932_default:
  return;
}
