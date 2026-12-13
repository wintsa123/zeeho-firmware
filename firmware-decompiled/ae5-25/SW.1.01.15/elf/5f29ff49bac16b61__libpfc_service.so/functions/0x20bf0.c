// 功能：PlatformControl：注销 PFCCallback。
// 名称：unregisterPFCCallback
// 地址：0x20bf0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::unregisterPFCCallback(int, int, spplfctrl::PFCCallbackType_e) */

undefined4 spplfctrl::PlatformControl::unregisterPFCCallback(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CallbackManager::removeCallbackObject(*(int *)(param_1 + 0x28),param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] Error when removing callback object: %d\n",
                        "unregisterPFCCallback",0x23a,iVar1,param_3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
