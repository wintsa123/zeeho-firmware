// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_Panel_Tool_READ
// 地址：0x14c38
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_READ(dispctrl::PanHeader*, unsigned char*,
   unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_READ(PanHeader *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Panel_Tool_READ",0x3a3,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 300))();
  return uVar1;
}
