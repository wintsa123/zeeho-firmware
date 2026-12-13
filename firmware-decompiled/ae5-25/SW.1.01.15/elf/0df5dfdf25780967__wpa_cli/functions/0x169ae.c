// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_000321b8 的调用。
// 名称：FUN_000169ae
// 地址：0x169ae
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000169ae(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000169b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000321b8)(param_1,0,param_2);
  return;
}
