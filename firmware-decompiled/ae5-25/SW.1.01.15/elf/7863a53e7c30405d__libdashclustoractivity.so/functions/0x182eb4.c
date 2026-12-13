// 功能：功能未能确认；可见对 StatusDataInfo::slots_unit_data、StatusDataInfo::slots_update_remain_meil 的调用。
// 名称：FUN_00182eb4
// 地址：0x182eb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00182eb4(StatusDataInfo *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    puVar1 = *(undefined4 **)(param_4 + 4);
    StatusDataInfo::slots_unit_data(param_1,*puVar1,puVar1[1],(uint)*(uint3 *)(puVar1 + 2),param_1);
    break;
  case 1:
    StatusDataInfo::slots_update_remain_meil(param_1,**(int **)(param_4 + 4));
    break;
  case 2:
    StatusDataInfo::slots_update_remain_day(param_1,**(int **)(param_4 + 4));
    break;
  case 3:
    StatusDataInfo::slots_update_timeunix((int)param_1);
    break;
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    StatusDataInfo::updateFrontPressure(param_1,(QString *)&local_14,**(undefined1 **)(param_4 + 8))
    ;
    goto LAB_00182f72;
  case 5:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    StatusDataInfo::updateRearPressure(param_1,(QString *)&local_14,**(undefined1 **)(param_4 + 8));
    goto LAB_00182f72;
  case 6:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    StatusDataInfo::updateFrontTemperature
              (param_1,(QString *)&local_14,**(undefined1 **)(param_4 + 8));
    goto LAB_00182f72;
  case 7:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    StatusDataInfo::updateRearTemperature
              (param_1,(QString *)&local_14,**(undefined1 **)(param_4 + 8));
LAB_00182f72:
    QString::~QString((QString *)&local_14);
    break;
  case 8:
    StatusDataInfo::updateFrontDeviceNoLearn(param_1,*(bool *)*(undefined4 *)(param_4 + 4));
    break;
  case 9:
    StatusDataInfo::updateRearDeviceNoLearn(param_1,*(bool *)*(undefined4 *)(param_4 + 4));
  }
  return;
}
