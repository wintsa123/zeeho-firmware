// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetDispSpanMode
// 地址：0x13e80
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispSpanMode",0x161);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,0);
  return uVar2;
}
