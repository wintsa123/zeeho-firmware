// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetSrcWin
// 地址：0x139b8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSrcWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetSrcWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcWin",0xa0,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000139c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x18))();
  return uVar1;
}
