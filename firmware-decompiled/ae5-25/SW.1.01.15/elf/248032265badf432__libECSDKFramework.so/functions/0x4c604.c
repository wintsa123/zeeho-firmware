// 功能：ECSDKAPPManagerImpl：处理 InputAction。
// 名称：handleInputAction
// 地址：0x4c604
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputAction(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputAction
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *pAVar3;
  int local_50;
  int iStack_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputAction");
  pAVar3 = *(AEvent **)param_1;
  local_50 = 0;
  iStack_4c = 0;
  local_48[0] = auStack_40;
  FUN_0004bf5c((string *)local_48,"actionId","");
  iVar1 = AEvent::findInt32(pAVar3,(string *)local_48,&local_50);
  if (iVar1 == 0) {
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
  }
  else {
    pAVar3 = *(AEvent **)param_1;
    local_30[0] = auStack_28;
    FUN_0004bf5c((string *)local_30,"keyCode","");
    iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&iStack_4c);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
    if (iVar1 != 0) {
      piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar1 = (**(code **)(*piVar2 + 0x138))(piVar2,local_50,iStack_4c);
      if (iVar1 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputAction successfully");
        return 0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputAction failed, return value: %d",iVar1)
      ;
      return iVar1;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleInputAction find int32_t failed");
  return -2;
}
