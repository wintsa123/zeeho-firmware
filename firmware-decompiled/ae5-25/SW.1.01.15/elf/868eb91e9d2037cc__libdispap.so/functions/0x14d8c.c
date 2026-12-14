// 功能：实现 DispSrv_SDBG_CMD_WRITE：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_WRITE、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SDBG_CMD_WRITE
// 地址：0x14d8c
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_WRITE(dispctrl::DebugCmdType_t*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_WRITE(DebugCmdType_t *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SDBG_CMD_WRITE",0x3d3);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014d9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x140))();
  return uVar1;
}
