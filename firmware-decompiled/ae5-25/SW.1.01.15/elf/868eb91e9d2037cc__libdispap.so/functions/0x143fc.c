// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_GetExtScanInfo
// 地址：0x143fc
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo(unsigned int, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo
          (SPDispControlImpl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetExtScanInfo",0x233,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001440e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xd8))();
  return uVar1;
}
