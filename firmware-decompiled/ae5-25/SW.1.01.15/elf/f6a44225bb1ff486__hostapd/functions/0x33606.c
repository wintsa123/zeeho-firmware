// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_000cf804 的调用。
// 名称：FUN_00033606
// 地址：0x33606
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033606(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0003360e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000cf804)(param_1,0,param_2);
  return;
}
