// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_000a68b4
// 地址：0xa68b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a68b4(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(*(int *)(param_1 + 0xe0) + 4) == 0) {
    return;
  }
  FUN_000204c8(2,"wpa_sta_disconnect STA %02x:%02x:%02x:%02x:%02x:%02x (reason %u)",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
                    /* WARNING: Could not recover jumptable at 0x000a68f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xe0) + 4))(*(undefined4 *)(param_1 + 0xe4),param_2,param_3);
  return;
}
