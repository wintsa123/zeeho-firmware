// 功能：实现 DispSrv_SetOverscanMode：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetOverscanMode、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetOverscanMode
// 地址：0x14bf4
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetOverscanMode(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetOverscanMode(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetOverscanMode",0x398);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb4))();
  return uVar1;
}
