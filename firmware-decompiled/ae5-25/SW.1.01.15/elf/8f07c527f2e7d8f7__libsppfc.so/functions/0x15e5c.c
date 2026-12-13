// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：Vendor_Data_Write_Bool
// 地址：0x15e5c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_Bool(bool, unsigned int) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_Bool
          (SPPlatformControlImpl *this,bool param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Vendor_Data_Write_Bool",0x253,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 8) + 0x94))();
  return uVar1;
}
