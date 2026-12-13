// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetSupFrontPanelLayerON
// 地址：0x146ec
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerON",0x2d4);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000146fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x120))();
  return uVar1;
}
