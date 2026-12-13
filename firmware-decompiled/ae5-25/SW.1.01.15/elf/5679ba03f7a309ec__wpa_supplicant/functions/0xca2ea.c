// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000ca2ea
// 地址：0xca2ea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca2ea(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (2 < param_2) {
    return 0xffffffff;
  }
  if (param_2 == 2) {
    iVar1 = strcmp((char *)**(undefined4 **)(param_1 + 0x1a8),"nl80211");
    if (iVar1 == 0) {
      FUN_000204c8(3,
                   "Note: nl80211 driver interface is not designed to be used with ap_scan=2; this can result in connection failures"
                  );
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 0x14);
    if ((iVar1 != 2) && (*(int *)(param_1 + 0x1c0) - 5U < 4)) {
      FUN_000204c8(5,"ap_scan = %d (%d) rejected while associating",iVar1,2);
      return 0;
    }
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0xcc) + 0x14);
  *(uint *)(*(int *)(param_1 + 0xcc) + 0x14) = param_2;
  if (param_2 != uVar2) {
    FUN_0001e00c(param_1);
  }
  return 0;
}
