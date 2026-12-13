// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_Get_Video_FCA
// 地址：0x146a8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA(unsigned int,
   dispctrl::User_VPP_Favorite_Color*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA
          (SPDispControlImpl *this,uint param_1,User_VPP_Favorite_Color *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Video_FCA",0x296,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000146ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x118))();
  return uVar1;
}
