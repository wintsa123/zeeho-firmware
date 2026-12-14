// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x110、0x0008eb9a，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0008eb88
// 地址：0x8eb88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008eb88(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_1 + 0x110) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x110) + 0x2c),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0008eb9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
