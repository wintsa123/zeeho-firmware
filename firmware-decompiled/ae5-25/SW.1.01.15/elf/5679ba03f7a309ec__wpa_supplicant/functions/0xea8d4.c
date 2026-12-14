// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000ea8f8，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000ea8d4
// 地址：0xea8d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ea8d4(undefined4 *param_1,code *UNRECOVERED_JUMPTABLE,int *param_3)

{
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) || (*param_3 - 0x10U < 0x10)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000ea8f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)*param_1,param_3 + 4,param_3 + 8,*param_3 + -0x20);
  return;
}
