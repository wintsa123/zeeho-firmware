// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：Stop_Animation_Logo
// 地址：0x1609c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Stop_Animation_Logo() */

undefined4 spplfctrl::SPPlatformControlImpl::Stop_Animation_Logo(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Stop_Animation_Logo",0x2c8);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000160ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0xcc))();
  return uVar1;
}
