// 功能：实现 uploadVehicleInfo：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadVehicleInfo、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、pthread_mutex_lock，使用字符串 "uploadVehicleInfo"，根据条件分支处理，读写参数对象字段。
// 名称：uploadVehicleInfo
// 地址：0xece90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadVehicleInfo(void const*, unsigned int) */

int CarbitECSDK::ECSDKImp::uploadVehicleInfo(void *param_1,uint param_2)

{
  int iVar1;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"uploadVehicleInfo","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(void **)((int)param_1 + 0x58) == (void *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadVehicleInfo: pxc not initialized yet");
    local_58 = -3;
  }
  else {
    local_58 = PXC::sendVehicleInfo(*(void **)((int)param_1 + 0x58),param_2);
    if (local_58 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadVehicleInfo: sendVehicleInfo failed, ret=%d",local_58);
    }
  }
  iVar1 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
