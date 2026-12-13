// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0009f918
// 地址：0x9f918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f918(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_00020f40(*(undefined4 *)(param_1 + 0x5a4));
  *(undefined4 *)(param_1 + 0x5a4) = 0;
  uVar1 = FUN_00020f40(*(undefined4 *)(param_1 + 0x5a8));
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  if (param_2 == 0) {
    uVar1 = FUN_000910f8(param_1);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x520) == 0) {
    return uVar1;
  }
  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x108),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000910ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x520),0,0);
  return uVar1;
}
