// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00033bd0、FUN_00027d9a、FUN_00028508、FUN_00023754，使用字符串 "hostapd_notif_disassoc: Skip event with no ad…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022324
// 地址：0x22324
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00022324(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == (undefined1 *)0x0) {
    FUN_000337a0(2,"hostapd_notif_disassoc: Skip event with no address");
    return;
  }
  FUN_00033bd0(param_1,param_2,1,2,"disassociated",param_2,param_3,param_4);
  iVar1 = FUN_00027d9a(param_1,param_2);
  if (iVar1 == 0) {
    FUN_000337a0(2,"Disassociation notification for unknown STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  FUN_00028508(param_1,iVar1,0);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffc;
  FUN_00023754(param_1,iVar1);
  FUN_0002d1f8(*(undefined4 *)(iVar1 + 0x9c),2);
  *(undefined4 *)(iVar1 + 0x7c) = 1;
  FUN_00026118(*(undefined4 *)(iVar1 + 0x5c),0);
  FUN_00028bbc(param_1,iVar1);
  return;
}
