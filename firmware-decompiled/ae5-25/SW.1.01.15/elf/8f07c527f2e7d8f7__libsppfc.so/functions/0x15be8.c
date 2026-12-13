// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：PFC_Get_Unique_Key
// 地址：0x15be8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Get_Unique_Key(unsigned char*) */

undefined4 spplfctrl::SPPlatformControlImpl::PFC_Get_Unique_Key(uchar *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "PFC_Get_Unique_Key",0x1e4);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x78))();
  return uVar1;
}
