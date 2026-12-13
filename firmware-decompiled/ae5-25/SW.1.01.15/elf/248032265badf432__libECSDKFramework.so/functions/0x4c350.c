// 功能：ECSDKAPPManagerImpl：处理 OpenAppPage。
// 名称：handleOpenAppPage
// 地址：0x4c350
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleOpenAppPage(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleOpenAppPage
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *this_00;
  int local_2c;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleOpenAppPage");
  this_00 = *(AEvent **)param_1;
  local_2c = 0;
  local_28[0] = auStack_20;
  FUN_0004bf5c((string *)local_28,&DAT_0007efd4,&DAT_0007efd8);
  iVar1 = AEvent::findInt32(this_00,(string *)local_28,&local_2c);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  if (iVar1 == 0) {
    iVar1 = -2;
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleOpenAppPage_find Variant failed");
  }
  else {
    piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
    iVar1 = (**(code **)(*piVar2 + 0xe4))(piVar2,local_2c);
    if (iVar1 == 0) {
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleOpenAppPage successfully");
      return 0;
    }
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleOpenAppPage failed, return value: %d",iVar1);
  }
  return iVar1;
}
