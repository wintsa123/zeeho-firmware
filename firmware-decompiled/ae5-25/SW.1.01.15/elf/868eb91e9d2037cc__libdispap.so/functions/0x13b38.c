// 功能：实现 DispSrv_SetHue：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetHue、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetHue
// 地址：0x13b38
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetHue(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetHue(SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetHue",0xdd,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x38))();
  return uVar1;
}
