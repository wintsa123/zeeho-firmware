// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、FUN_000204c8、d、FUN_0001e00c，使用字符串 "nl80211"，根据条件分支处理，读写参数对象字段。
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
