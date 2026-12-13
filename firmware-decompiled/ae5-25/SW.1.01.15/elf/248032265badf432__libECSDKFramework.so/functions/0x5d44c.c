// 功能：ECSDKFrameContext：初始化 ECSDKParam。
// 名称：initECSDKParam
// 地址：0x5d44c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::initECSDKParam(ECSDKFrameWork::ECSDKConfig*) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameContext::initECSDKParam(ECSDKFrameContext *this,ECSDKConfig *param_1)

{
  bool bVar1;
  int iVar2;
  Value *pVVar3;
  size_t sVar4;
  undefined4 uVar5;
  ECSDKFrameContext *__s;
  undefined1 *puVar6;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x27bc));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  pVVar3 = (Value *)ECSDKConfigPrivate::getConfig(*(ECSDKConfigPrivate **)param_1);
  Json::Value::toStyledString_abi_cxx11_();
  puVar6 = local_38[0];
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameContext]:initECSDKParam:%s",local_38[0]);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  iVar2 = checkVersion(this,pVVar3);
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR",
          "[ECSDKFrameContext]:initECSDKParam failed.The version of the header file and library must match!"
          ,puVar6);
    uVar5 = 0;
  }
  else {
    initAuth(this,pVVar3);
    initCarDesc(this,pVVar3);
    initOptions(this,pVVar3);
    updateFlavor(this,pVVar3);
    initExtraConfig((Value *)this);
    local_38[0] = auStack_30;
    FUN_0005b668((string *)local_38,"opt_autoOpenWifiService","");
    bVar1 = getValue<bool>(this,pVVar3,(string *)local_38,(bool *)(this + 0x2784));
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    if (!bVar1) {
      this[0x2784] = (ECSDKFrameContext)0x1;
    }
    __s = this + 0x148;
    local_38[0] = auStack_30;
    sVar4 = strlen((char *)__s);
    FUN_0005b668((string *)local_38,__s,__s + sVar4);
    uVar5 = ECUtil::isValidUUID((string *)local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x27bc));
  return uVar5;
}
