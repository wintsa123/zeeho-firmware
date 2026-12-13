// 功能：功能未能确认；函数体调用了 FUN_000483f8、FUN_000337a0。
// 名称：FUN_00048438
// 地址：0x48438
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00048438(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = FUN_000483f8(*(undefined4 *)(param_1 + 0x60),&DAT_0008671e);
    *(int *)(param_1 + 0x58) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  else {
    FUN_000337a0(2,"nl80211: Mgmt reporting already on! (nl_mgmt=%p)");
    iVar1 = -1;
  }
  return iVar1;
}
