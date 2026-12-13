// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_PQ_Tool_WRITE
// 地址：0x14d04
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_WRITE(dispctrl::PqHeader*, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_WRITE
          (SPDispControlImpl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Tool_WRITE",0x3bf,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014d16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x138))();
  return uVar1;
}
