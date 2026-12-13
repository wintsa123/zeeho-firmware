// 功能：ECCallback：处理 PhoneAppHUDRoadJunctionPicture 事件。
// 名称：onPhoneAppHUDRoadJunctionPicture
// 地址：0x48b60
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAppHUDRoadJunctionPicture(CarbitECSDK::ECHudRoadJunctionPictureInfo
   const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppHUDRoadJunctionPicture
          (ECCallback *this,ECHudRoadJunctionPictureInfo *param_1)

{
  int iVar1;
  code *pcVar2;
  ECMutex *this_00;
  ECHudRoadJunctionPictureInfo local_2c [4];
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneAppHUDRoadJunctionPicture start");
  local_28 = *(undefined4 *)(param_1 + 4);
  local_2c[0] = *param_1;
  local_24 = (void *)0x0;
  local_20 = 0;
  uStack_1c = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
            (&local_24,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8),0);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar1 + 0x104);
  ECMutex::shareLock(this_00);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar1 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppHUDRoadJunctionPicture"
         );
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar2 = *(code **)(**(int **)(iVar1 + 0x100) + 0x10);
    if (pcVar2 != IECAPPManagerListener::onPhoneAppHUDRoadJunctionPicture) {
      (*pcVar2)(*(int **)(iVar1 + 0x100),local_2c);
    }
    ECMutex::shareUnlock(this_00);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneAppHUDRoadJunctionPicture end");
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return;
}
