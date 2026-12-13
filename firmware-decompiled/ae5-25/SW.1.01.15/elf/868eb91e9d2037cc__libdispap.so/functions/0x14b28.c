// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_GetDTGFormat
// 地址：0x14b28
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetDTGFormat(unsigned int*, unsigned int*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDTGFormat
          (SPDispControlImpl *this,uint *param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDTGFormat",0x37a,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xf8))();
  return uVar1;
}
