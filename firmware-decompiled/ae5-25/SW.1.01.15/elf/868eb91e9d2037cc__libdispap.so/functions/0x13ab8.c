// 功能：实现 DispSrv_UpdateScaling：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_UpdateScaling、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_UpdateScaling
// 地址：0x13ab8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_UpdateScaling(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_UpdateScaling(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r1;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_UpdateScaling",0xc9);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,in_r1,0);
  return uVar2;
}
