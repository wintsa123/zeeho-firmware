// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetSharpness
// 地址：0x14ee0
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSharpness(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSharpness(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSharpness",0x405);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014ef2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x144))();
  return uVar1;
}
