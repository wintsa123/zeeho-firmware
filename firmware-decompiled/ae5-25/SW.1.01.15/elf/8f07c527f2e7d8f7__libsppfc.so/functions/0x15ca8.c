// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：PFC_VRE_Enable
// 地址：0x15ca8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_VRE_Enable() */

undefined4 spplfctrl::SPPlatformControlImpl::PFC_VRE_Enable(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n","PFC_VRE_Enable",
                        0x20e);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015cba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0x80))();
  return uVar1;
}
