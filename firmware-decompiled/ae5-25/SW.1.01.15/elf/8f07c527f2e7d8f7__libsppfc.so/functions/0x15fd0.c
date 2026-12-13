// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：Hal_TCON_GET_PWM_Duty
// 地址：0x15fd0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Hal_TCON_GET_PWM_Duty(spplfctrl::TCON_PWM, unsigned char*,
   spplfctrl::TCON_PWM_DD*) */

undefined4 spplfctrl::SPPlatformControlImpl::Hal_TCON_GET_PWM_Duty(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Hal_TCON_GET_PWM_Duty",0x28c,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015fe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xa8))();
  return uVar1;
}
