// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：elv_put_request
// 地址：0xc051987c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_put_request(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0xc) + 0x44);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0519886. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2);
  return;
}
