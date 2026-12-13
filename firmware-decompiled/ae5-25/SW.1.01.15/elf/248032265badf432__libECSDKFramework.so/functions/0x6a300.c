// 功能：ECSDKTouchKeyManagerImpl：处理 SendBtnEvent。
// 名称：handleSendBtnEvent
// 地址：0x6a300
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEvent
          (ECSDKTouchKeyManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *pAVar3;
  uint local_38;
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent");
  pAVar3 = *(AEvent **)param_1;
  local_38 = 0;
  local_34 = 0;
  local_30[0] = auStack_28;
  FUN_00069f4c((string *)local_30,"btnCode","");
  iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,(int *)&local_38);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar1 == 0) {
    iVar1 = -2;
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find carStatus failed");
  }
  else {
    pAVar3 = *(AEvent **)param_1;
    local_30[0] = auStack_28;
    FUN_00069f4c((string *)local_30,&DAT_000802c4,&DAT_000802c8);
    iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&local_34);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (iVar1 == 0) {
      iVar1 = -2;
      ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find value failed");
    }
    else {
      if ((local_38 & 0xfffffffd) == 0x2010) {
        piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar1 = (**(code **)(*piVar2 + 0x50))(piVar2,local_38 - 0x2010);
      }
      else {
        piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar1 = (**(code **)(*piVar2 + 0x5c))(piVar2,local_38,local_34);
      }
      if (iVar1 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent successfully");
        return 0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent failed, return value: %d",
            iVar1);
    }
  }
  return iVar1;
}
