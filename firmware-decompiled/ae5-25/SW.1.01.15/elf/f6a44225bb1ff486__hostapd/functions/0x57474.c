// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00057498，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00057474
// 地址：0x57474
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00057474(undefined4 *param_1,code *UNRECOVERED_JUMPTABLE,int *param_3)

{
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) || (*param_3 - 0x10U < 0x10)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00057498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)*param_1,param_3 + 4,param_3 + 8,*param_3 + -0x20);
  return;
}
