// 功能：功能未能确认；可见对 SUB41、BleControl::signalFrontWheelInfo 的调用。
// 名称：FUN_00041cec
// 地址：0x41cec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_00041cec(BleControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t __n;
  int *piVar5;
  void *local_1c;
  void *local_18;
  int local_14;

  if (param_2 == 0) {
    bVar1 = SUB41(param_1,0);
    switch(param_3) {
    case 0:
      BleControl::signalFrontWheelInfo
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    case 1:
      BleControl::signalRearWheelInfo
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    case 2:
      BleControl::isDeviceIdLearn(bVar1,*(bool *)param_4[1]);
      break;
    case 3:
      BleControl::signalFrontWheelLoss(param_1);
      break;
    case 4:
      BleControl::signalRearWheelLoss(param_1);
      break;
    case 5:
      BleControl::signalAdapterWheelDevice(param_1,*(char **)param_4[1],*(char **)param_4[2]);
      break;
    case 6:
      BleControl::signalAdapterDeviceFailed(param_1);
      break;
    case 7:
      BleControl::signalFrontIsLearn(bVar1);
      break;
    case 8:
      BleControl::signalRearIsLearn(bVar1);
      break;
    case 9:
      BleControl::signalFrontWheelLeakage(param_1,*(int *)param_4[1]);
      break;
    case 10:
      BleControl::signalRearWheelLeakage(param_1,*(int *)param_4[1]);
      break;
    case 0xb:
      BleControl::slotFrontWheelLoss(param_1);
      break;
    case 0xc:
      BleControl::slotRearWheelLoss(param_1);
      break;
    case 0xd:
      BleControl::slotRestarDiscovery(param_1);
      break;
    case 0xe:
      BleControl::slotAdapterTimeout(param_1);
      break;
    case 0xf:
      BleControl::slotFrontLeakage(param_1);
      break;
    case 0x10:
      BleControl::slotRearLeakage(param_1);
      break;
    case 0x11:
      BleControl::adapterDevice(param_1,*(uchar *)param_4[1]);
      break;
    case 0x12:
      piVar5 = (int *)param_4[1];
      uVar4 = piVar5[1] - *piVar5;
      local_1c = (void *)0x0;
      local_18 = (void *)0x0;
      local_14 = 0;
      if (uVar4 == 0) {
        local_18 = (void *)0x0;
      }
      else {
        if ((int)uVar4 < 0) {
          std::__throw_bad_alloc();
        }
        local_18 = operator_new(uVar4);
      }
      local_14 = uVar4 + (int)local_18;
      __n = piVar5[1] - *piVar5;
      local_1c = local_18;
      if (__n != 0) {
        local_18 = memmove(local_18,(void *)*piVar5,__n);
      }
      local_18 = (void *)((int)local_18 + __n);
      BleControl::slotsDeivceIds(param_1,&local_1c);
      if (local_1c != (void *)0x0) {
        operator_delete(local_1c);
      }
      break;
    case 0x13:
      BleControl::updateSpeed(param_1,*(int *)param_4[1]);
      break;
    case 0x14:
      BleControl::initSetting(param_1);
      break;
    case 0x15:
      BleControl::test1(param_1);
      break;
    case 0x16:
      BleControl::test2(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == BleControl::signalFrontWheelInfo) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == BleControl::signalRearWheelInfo) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == BleControl::isDeviceIdLearn) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == BleControl::signalFrontWheelLoss) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == BleControl::signalRearWheelLoss) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == BleControl::signalAdapterWheelDevice) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == BleControl::signalAdapterDeviceFailed) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == BleControl::signalFrontIsLearn) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == BleControl::signalRearIsLearn) && (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == BleControl::signalFrontWheelLeakage) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == BleControl::signalRearWheelLeakage) && (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
  }
  return;
}
