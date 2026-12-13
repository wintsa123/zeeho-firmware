// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetSpreadSpectrum
// 地址：0x14f24
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(unsigned char, unsigned char, unsigned
   char) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(uchar param_1,uchar param_2,uchar param_3)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSpreadSpectrum",0x40f,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x150))(piVar1,param_2,param_3);
  return uVar2;
}
