// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x000a6dce，返回处理结果。
// 名称：FUN_000a6db4
// 地址：0xa6db4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6db4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe0) + 0x24);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000a6dce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0xe4),0,param_2,param_3);
  return uVar1;
}
