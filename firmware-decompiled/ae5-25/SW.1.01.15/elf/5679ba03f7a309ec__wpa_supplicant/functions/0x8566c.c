// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：FUN_0008566c
// 地址：0x8566c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008566c(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00085672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x5c) + 0x18))(*(undefined4 *)(param_1 + 0x58));
  return;
}
