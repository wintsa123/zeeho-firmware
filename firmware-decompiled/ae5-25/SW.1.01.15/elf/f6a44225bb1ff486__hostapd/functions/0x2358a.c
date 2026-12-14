// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0xffffffff，返回处理结果。
// 名称：FUN_0002358a
// 地址：0x2358a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002358a(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) || (*(int *)(param_1 + 0x520) == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0xf4),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0002359c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
