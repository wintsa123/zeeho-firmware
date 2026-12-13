// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000dd230。
// 名称：FUN_000ea890
// 地址：0xea890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ea890(int param_1)

{
  int iVar1;
  int local_18 [3];

  FUN_000204c8(2,"nl80211: Scan result dump");
  local_18[1] = 0;
  local_18[0] = param_1;
  iVar1 = FUN_000dd230(*(undefined4 *)(param_1 + 0x31c),0x300,0x20);
  if (iVar1 != 0) {
    FUN_000dc892(param_1,iVar1,0xea1e5,local_18,0,0);
  }
  return;
}
