// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00023920、FUN_00023e1c、FUN_00028b0c、FUN_00028508、FUN_00033fae，使用字符串 "%s: %s: reschedule ap_handle_timer timeout fo…"，并访问全局量 LAB_000290ac_1，根据条件分支处理。
// 名称：FUN_0001f284
// 地址：0x1f284
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f284(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (param_1[0x15a] != 0) {
    FUN_00023920(param_1,param_2 + 8,0xe);
    return;
  }
  FUN_00023e1c(param_1,param_2 + 8);
  FUN_00028b0c(param_1,param_2);
  *(byte *)(param_2 + 0x4f) = *(byte *)(param_2 + 0x4f) & 0xdf;
  iVar2 = param_1[2];
  if (((*(int *)(iVar2 + 100) == 0) && (*(int *)(iVar2 + 0x178) == 0)) &&
     (*(int *)(iVar2 + 0x398) == 0)) {
    FUN_00028508(param_1,param_2,1);
    FUN_00033fae(param_2 + 0x11c);
    FUN_0003db0c(param_1,param_2);
  }
  FUN_00025b80(param_1,param_2);
  if (param_3 == 0) {
    FUN_0002c980(param_1[0x153],*(undefined4 *)(param_2 + 0x9c));
  }
  else if (((*(ushort *)(param_2 + 0x50) != 2) && (2 < *(ushort *)(param_2 + 0x50) - 4)) &&
          ((*(uint *)(param_2 + 0x20) & 0x3000) == 0)) {
    FUN_0002d1f8(*(undefined4 *)(param_2 + 0x9c),4);
  }
  uVar1 = *(uint *)(*param_1 + 0x438);
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 0x800000) == 0) {
      FUN_000337a0(2,
                   "%s: %s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - ap_max_inactivity)"
                   ,param_1[2],"hostapd_new_assoc_sta",*(undefined1 *)(param_2 + 8),
                   *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                   *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                   *(undefined1 *)(param_2 + 0xd),*(undefined4 *)(param_1[2] + 0x288));
      FUN_00032538(&LAB_000290ac_1,param_1,param_2);
      FUN_0003247e(*(undefined4 *)(param_1[2] + 0x288),0,&LAB_000290ac_1,param_1,param_2);
    }
  }
  else {
    iVar2 = FUN_00032538(&LAB_000290ac_1,param_1,param_2,*(undefined4 *)(*param_1 + 0x43c));
    if (0 < iVar2) {
      FUN_000337a0(2,
                   "%s: %s: canceled wired ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,param_1[2],"hostapd_new_assoc_sta",*(undefined1 *)(param_2 + 8),
                   *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                   *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                   *(undefined1 *)(param_2 + 0xd));
    }
  }
  return;
}
