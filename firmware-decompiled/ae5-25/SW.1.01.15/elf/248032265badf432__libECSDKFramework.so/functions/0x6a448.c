// 功能：ECSDKTouchKeyManagerImpl：处理 SendBtnEventChannel。
// 名称：handleSendBtnEventChannel
// 地址：0x6a448
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel(std::shared_ptr<AEvent>
   const&) */

int __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel
          (ECSDKTouchKeyManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *pAVar3;
  int local_3c;
  int local_38;
  int iStack_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent");
  pAVar3 = *(AEvent **)param_1;
  local_3c = 0;
  local_38 = 0;
  iStack_34 = 0;
  local_30[0] = auStack_28;
  FUN_00069f4c((string *)local_30,"btnCode","");
  iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&local_3c);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find carStatus failed");
  }
  else {
    pAVar3 = *(AEvent **)param_1;
    local_30[0] = auStack_28;
    FUN_00069f4c((string *)local_30,&DAT_000802c4,&DAT_000802c8);
    iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&local_38);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (iVar1 != 0) {
      pAVar3 = *(AEvent **)param_1;
      local_30[0] = auStack_28;
      FUN_00069f4c((string *)local_30,"channel","");
      iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&iStack_34);
      if (local_30[0] != auStack_28) {
        operator_delete(local_30[0]);
      }
      if (iVar1 != 0) {
        piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar1 = (**(code **)(*piVar2 + 0x60))(piVar2,local_3c,local_38,iStack_34);
        if (iVar1 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent successfully");
          return 0;
        }
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent failed, return value: %d",iVar1);
        return iVar1;
      }
    }
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find value failed");
  }
  return -2;
}
