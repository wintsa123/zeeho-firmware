// 功能：实现 DispSrv_SetDispOutputRatio：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetDispOutputRatio
// 地址：0x14198
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(unsigned int, unsigned int, unsigned int)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispOutputRatio",0x1d9,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000141ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  return uVar1;
}
