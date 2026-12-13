// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0007988c
// 地址：0x7988c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007988c(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  FUN_000204c8(2,"WPS: PBC completed - stopping PBC mode");
  FUN_000257a0(0x7986d,param_1,0);
  FUN_00079844(param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x13c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000748f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*param_1 + 0x144),7,0);
  return;
}
