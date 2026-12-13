// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000c5e1e
// 地址：0xc5e1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5e1e(int param_1)

{
  if ((*(int *)(param_1 + 0xccc) == 0) || (*(int *)(param_1 + 0xcd0) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c5e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xccc) + 0x14))();
  return;
}
