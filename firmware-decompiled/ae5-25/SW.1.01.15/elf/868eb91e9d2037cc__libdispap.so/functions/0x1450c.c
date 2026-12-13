// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_GetActivePlane
// 地址：0x1450c
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetActivePlane(unsigned int, dispctrl::User_DISP_Plane_t*)
    */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetActivePlane
          (SPDispControlImpl *this,uint param_1,User_DISP_Plane_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetActivePlane",0x25b,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001451e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xf0))();
  return uVar1;
}
