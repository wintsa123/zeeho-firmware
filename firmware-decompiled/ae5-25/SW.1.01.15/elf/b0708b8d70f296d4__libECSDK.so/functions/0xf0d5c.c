// 功能：ECSDKImp：注册 SimilarSoundingWords。
// 名称：registerSimilarSoundingWords
// 地址：0xf0d5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::registerSimilarSoundingWords(char const*, unsigned int) */

int __thiscall
CarbitECSDK::ECSDKImp::registerSimilarSoundingWords(ECSDKImp *this,char *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"registerSimilarSoundingWords","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  puVar2 = local_54[0];
  ecLog(1,2,"INFO","[ECSDKImp]registerSimilarSoundingWords begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_2 == 0 || param_1 == (char *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]registerSimilarSoundingWords: parameters is invalid",puVar2);
    iVar1 = -2;
  }
  else if (*(char **)(this + 0x58) == (char *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]registerSimilarSoundingWords: pxc not initialized yet",puVar2);
    iVar1 = -3;
    local_58 = -3;
  }
  else {
    local_58 = PXC::registerSimilarSoundingWords(*(char **)(this + 0x58),(uint)param_1);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]registerSimilarSoundingWords end",puVar2);
    }
    else {
      ecLog(1,4,"ERROR",
            "[ECSDKImp]registerSimilarSoundingWords: registerSimilarSoundingWords failed, ret=%d",
            local_58);
    }
    iVar1 = local_58;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
