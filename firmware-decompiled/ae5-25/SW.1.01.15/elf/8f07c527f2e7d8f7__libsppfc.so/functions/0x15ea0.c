// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：Vendor_Data_Write_Int
// 地址：0x15ea0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_Int(int, unsigned int, unsigned int) */

undefined4
spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_Int(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Vendor_Data_Write_Int",0x25d,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x98))();
  return uVar1;
}
