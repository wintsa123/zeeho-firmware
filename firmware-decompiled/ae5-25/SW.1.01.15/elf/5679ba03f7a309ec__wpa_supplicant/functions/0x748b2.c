// 功能：功能未能确认；通过 param_1 + 0x13c 处的函数指针间接调用。
// 名称：FUN_000748b2
// 地址：0x748b2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000748b2(int param_1)

{
  if (*(code **)(param_1 + 0x13c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000748c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x13c))(*(undefined4 *)(param_1 + 0x144),4,0);
  return;
}
