// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_GetSrcMemInfoEx
// 地址：0x14a18
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetSrcMemInfoEx(unsigned int, unsigned short*, unsigned
   short*, unsigned short*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetSrcMemInfoEx
          (uint param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcMemInfoEx",0x352,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd4))();
  return uVar1;
}
