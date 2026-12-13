// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_08049392
// 地址：0x8049392
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049392(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_a [3];

  FUN_0803d080(6,local_a);
                    /* WARNING: Could not recover jumptable at 0x080493a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(local_a[0]);
  return;
}
