// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000a713a
// 地址：0xa713a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a713a(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xe0) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000a714e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xe0))(*(undefined4 *)(param_1 + 0xe4));
  return;
}
