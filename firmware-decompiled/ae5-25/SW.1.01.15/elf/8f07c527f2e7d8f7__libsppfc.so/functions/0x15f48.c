// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：Vendor_Data_Finalize
// 地址：0x15f48
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Finalize() */

undefined4 spplfctrl::SPPlatformControlImpl::Vendor_Data_Finalize(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Vendor_Data_Finalize",0x277);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015f5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0xa0))();
  return uVar1;
}
