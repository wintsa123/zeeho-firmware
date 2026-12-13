// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00047ba8。
// 名称：FUN_00047c2e
// 地址：0x47c2e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00047c2e(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  FUN_000337a0(2,"nl80211: Unsubscribe mgmt frames handle %p (%s)",*(int *)(param_1 + 0x58),param_2)
  ;
  FUN_00047ba8(param_1 + 0x58,0);
  FUN_00047bcc(param_1);
  return;
}
