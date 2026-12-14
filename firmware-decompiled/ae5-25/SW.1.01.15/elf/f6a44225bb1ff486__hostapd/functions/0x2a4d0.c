// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a4dc、0x60c，返回处理结果。
// 名称：FUN_0002a4d0
// 地址：0x2a4d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a4d0(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x608) + 0x30);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002a4dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x60c));
  return uVar1;
}
