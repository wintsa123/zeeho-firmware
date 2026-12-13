// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetVideoSrcToDisp
// 地址：0x13e00
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoSrcToDisp",0x14d,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x60))();
  return uVar1;
}
