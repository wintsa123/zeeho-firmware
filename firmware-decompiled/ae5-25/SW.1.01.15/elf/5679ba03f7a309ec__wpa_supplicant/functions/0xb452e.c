// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x154、0xffffffff，返回处理结果。
// 名称：FUN_000b452e
// 地址：0xb452e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b452e(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1a8) + 0x154);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000b453c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x128));
  return uVar1;
}
