// 功能：实现 playCarTTS：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::playCarTTS、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "playCarTTS"，根据条件分支处理，读写参数对象字段。
// 名称：playCarTTS
// 地址：0xf1374
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::playCarTTS(char const*, unsigned int) */

int __thiscall CarbitECSDK::ECSDKImp::playCarTTS(ECSDKImp *this,char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"playCarTTS","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]playCarTTS begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  pcVar2 = param_1;
  uVar3 = param_2;
  ecLog(1,1,"DEBUG","[ECSDKImp]playCarTTS:text=%s, level=%d",param_1,param_2);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    ecLog(1,4,"ERROR","[ECSDKImp]playCarTTS: text is null or empty",pcVar2,uVar3);
    iVar1 = -2;
    local_58 = -2;
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
      ecLog(1,4,"ERROR","[ECSDKImp]playCarTTS: pxc not initialized yet",pcVar2,uVar3);
      local_58 = -3;
    }
    else {
      local_58 = PXC::sendCarTTS(*(PXC **)(this + 0x58),param_1,param_2);
      if (local_58 == 0) {
        ecLog(1,2,"INFO","[ECSDKImp]playCarTTS end",pcVar2,uVar3);
      }
      else {
        ecLog(1,4,"ERROR","[ECSDKImp]playCarTTS: sendCarTTS failed, ret=%d",local_58,uVar3);
      }
    }
    iVar1 = local_58;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  }
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
