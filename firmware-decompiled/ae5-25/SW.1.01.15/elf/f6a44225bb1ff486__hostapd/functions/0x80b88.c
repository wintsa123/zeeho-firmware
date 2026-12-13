// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// 名称：FUN_00080b88
// 地址：0x80b88
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00080b88(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1;
  FUN_000337a0(2,"%s: iface->cac_started: %d","hostapd_handle_dfs_offload",
               (*(byte *)(param_1 + 0x2c) & 3) >> 1,param_1,param_2,param_3);
  bVar1 = *(byte *)(param_1 + 0x2c);
  uVar3 = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    iVar2 = FUN_00080aa8(param_1);
    if (iVar2 < 1) {
      FUN_000337a0(2,"%s: freq %d MHz does not require DFS. Continue channel/AP setup",
                   "hostapd_handle_dfs_offload",*(undefined4 *)(param_1 + 0x474),iVar4,param_2,
                   param_3);
      uVar3 = 2;
    }
    else {
      FUN_000337a0(2,"%s: freq %d MHz requires DFS for %d chans","hostapd_handle_dfs_offload",
                   *(undefined4 *)(param_1 + 0x474),iVar2,param_2,param_3);
    }
  }
  else {
    FUN_000337a0(2,"%s: iface->cac_started: %d","hostapd_handle_dfs_offload",(bVar1 & 3) >> 1,iVar4,
                 param_2,param_3);
    uVar3 = 1;
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
  }
  return uVar3;
}
