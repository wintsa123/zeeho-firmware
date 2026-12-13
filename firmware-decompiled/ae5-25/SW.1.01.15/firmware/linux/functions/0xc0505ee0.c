// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：crypto_free_instance
// 地址：0xc0505ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_free_instance(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xa8) + 0x1c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0505ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x100) + 0x14))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0505ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
