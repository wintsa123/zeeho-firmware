// 功能：PlatformControl：销毁 Callback。
// 名称：destroyCallback
// 地址：0x20c2c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::destroyCallback(int) */

undefined4 spplfctrl::PlatformControl::destroyCallback(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CallbackManager::removeClient(*(int *)(param_1 + 0x28));
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] Error when adding a client: %d\n",
                        "destroyCallback",0x253,iVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
