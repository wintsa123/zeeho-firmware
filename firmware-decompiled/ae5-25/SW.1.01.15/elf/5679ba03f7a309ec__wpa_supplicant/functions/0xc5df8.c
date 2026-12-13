// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000c5df8
// 地址：0xc5df8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5df8(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xccc) == 0) || (*(int *)(param_1 + 0xcd0) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c5e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(param_1 + 0xccc) + 0xc))();
  return uVar1;
}
