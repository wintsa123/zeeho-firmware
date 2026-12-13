// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00082efc
// 地址：0x82efc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00082efc(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  FUN_000204c8(2,"EAPOL: EAP parameter needed");
  UNRECOVERED_JUMPTABLE = (code *)(*(undefined4 **)(param_1 + 0xdc))[0x12];
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00082f1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(**(undefined4 **)(param_1 + 0xdc),param_2,param_3);
  return;
}
