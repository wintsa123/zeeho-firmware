// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000dab7c。
// 名称：FUN_000dac02
// 地址：0xdac02
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dac02(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  FUN_000204c8(2,"nl80211: Unsubscribe mgmt frames handle %p (%s)",*(int *)(param_1 + 0x58),param_2)
  ;
  FUN_000dab7c(param_1 + 0x58,0);
  FUN_000daba0(param_1);
  return;
}
