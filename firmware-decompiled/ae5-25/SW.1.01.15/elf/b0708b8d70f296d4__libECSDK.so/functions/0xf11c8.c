// 功能：ECSDKImp：发送 TouchEvent。
// 名称：sendTouchEvent
// 地址：0xf11c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendTouchEvent(CarbitECSDK::ECTouchEventData const&,
   CarbitECSDK::ECTouchEventType) */

int __thiscall CarbitECSDK::ECSDKImp::sendTouchEvent(ECSDKImp *this,ushort *param_1,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"sendTouchEvent","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  puVar2 = local_5c[0];
  ecLog(1,2,"INFO","[ECSDKImp]sendTouchEvent begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  if (param_3 < 2) {
    puVar2 = (undefined1 *)(uint)*param_1;
    ecLog(1,1,"DEBUG","[ECSDKImp]sendTouchEvent: touch={pointX=%d, pointY=%d, slot=%d}, type=%d",
          puVar2,param_1[1],param_1[2],param_3);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar3 = *(int **)(this + 0x54);
  if (piVar3 == (int *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendTouchEvent: mirror not initialized yet",puVar2);
    local_60 = -1;
  }
  else {
    local_60 = (**(code **)(*piVar3 + 0x20))
                         (piVar3,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 2),
                          *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 6),
                          *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 10),
                          *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0xe),
                          *(undefined4 *)(param_1 + 0x10),param_1[0x12],param_3);
    if (local_60 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]sendTouchEvent end");
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]sendTouchEvent: sendTouchEvent failed, ret=%d",local_60);
    }
  }
  iVar1 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
