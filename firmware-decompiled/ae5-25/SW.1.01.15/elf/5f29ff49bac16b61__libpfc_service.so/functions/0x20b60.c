// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：pfc_vre_disable
// 地址：0x20b60
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_vre_disable() */

undefined4 spplfctrl::PlatformControl::pfc_vre_disable(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_14 [2];
  int local_10;

  local_14[0] = 0x6007;
  local_10 = 0;
  iVar1 = IPC_FunctionCall(0xf,local_14,0xc);
  uVar2 = 0;
  if (iVar1 != 0 || local_10 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] Remote error: 0x%x / 0x%x\n",
                        "pfc_vre_disable",0x4b5,iVar1,local_10);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
