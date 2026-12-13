// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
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
