// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057bb0、FUN_00057d6c、FUN_000337a0，使用字符串 "nl80211: set_mac_addr for %s to %02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047810
// 地址：0x47810
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00047810(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;

  puVar3 = param_1 + 6;
  piVar2 = (int *)*param_1;
  bVar4 = param_2 == (int *)0x0;
  if (bVar4) {
    param_2 = piVar2 + 0xe;
  }
  iVar1 = FUN_00057bb0(*(undefined4 *)(*piVar2 + 0x30),puVar3,0);
  if (-1 < iVar1) {
    iVar1 = FUN_00057d6c(*(undefined4 *)(*piVar2 + 0x30),puVar3,param_2);
    if (-1 < iVar1) {
      FUN_000337a0(2,"nl80211: set_mac_addr for %s to %02x:%02x:%02x:%02x:%02x:%02x",puVar3,
                   (char)*param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((int)param_2 + 5));
      *(byte *)((int)piVar2 + 0x23e) = *(byte *)((int)piVar2 + 0x23e) & 0xdf | !bVar4 << 5;
      *(int *)((int)param_1 + 0x3b) = *param_2;
      *(short *)((int)param_1 + 0x3f) = (short)param_2[1];
      iVar1 = FUN_00057bb0(*(undefined4 *)(*piVar2 + 0x30),puVar3,1);
      if (iVar1 < 0) {
        FUN_000337a0(2,"nl80211: Could not restore interface UP after set_mac_addr");
      }
      return 0;
    }
    FUN_000337a0(2,"nl80211: failed to set_mac_addr for %s to %02x:%02x:%02x:%02x:%02x:%02x",puVar3,
                 (char)*param_2,*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                 *(undefined1 *)((int)param_2 + 3),(char)param_2[1],
                 *(undefined1 *)((int)param_2 + 5));
    iVar1 = FUN_00057bb0(*(undefined4 *)(*piVar2 + 0x30),puVar3,1);
    if (iVar1 < 0) {
      FUN_000337a0(2,"nl80211: Could not restore interface UP after failed set_mac_addr");
    }
  }
  return 0xffffffff;
}
