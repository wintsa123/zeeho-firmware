// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fsm_16bit_run、__stack_chk_fail、FUN_00264e64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264e04
// 地址：0x264e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264e04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  fsm_16bit_run(&dm_sm_fsm,param_1 + 0x4a,param_2,param_1,param_3);
  fsm_16bit_run(&dm_sm_fsm,param_1 + 0x4a,0xf,param_1,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00264e64(param_1);
  return;
}
