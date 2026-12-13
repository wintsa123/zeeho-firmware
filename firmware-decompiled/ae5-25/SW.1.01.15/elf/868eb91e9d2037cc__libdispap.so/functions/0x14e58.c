// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_Set_TVD_Saturation
// 地址：0x14e58
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Saturation",0x3f1);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc0))();
  return uVar1;
}
