// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000dc9e2。
// 名称：FUN_000dcaa4
// 地址：0xdcaa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dcaa4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x224) - 8U < 2) || (-1 < (int)((uint)*(byte *)(iVar1 + 0x23c) << 0x1f))) {
    return;
  }
  FUN_000204c8(2,
               "nl80211: Interface %s mode is for non-P2P, but 11b rates were disabled - re-enable them"
               ,param_1 + 6);
  FUN_000dc9e2(iVar1,*(undefined4 *)(iVar1 + 0x44),0);
  return;
}
