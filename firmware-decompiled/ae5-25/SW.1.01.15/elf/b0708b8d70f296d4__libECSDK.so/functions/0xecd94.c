// 功能：实现 uploadTirePressure：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadTirePressure、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、pthread_mutex_lock，使用字符串 "uploadTirePressure"，根据条件分支处理，读写参数对象字段。
// 名称：uploadTirePressure
// 地址：0xecd94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadTirePressure(float const*, int) */

int __thiscall CarbitECSDK::ECSDKImp::uploadTirePressure(ECSDKImp *this,float *param_1,int param_2)

{
  int iVar1;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"uploadTirePressure","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadTirePressure: pxc not initialized yet");
    local_58 = -3;
  }
  else {
    local_58 = PXC::sendTirePressure(*(PXC **)(this + 0x58),param_1,param_2);
    if (local_58 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadTirePressure: sendTirePressure failed, ret=%d",local_58);
    }
  }
  iVar1 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
