// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00091452、0x520，返回处理结果。
// 名称：FUN_0009143a
// 地址：0x9143a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009143a(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_2 + 0x51c) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x51c) + 0x9c),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00091452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(param_2 + 0x520));
  return uVar1;
}
