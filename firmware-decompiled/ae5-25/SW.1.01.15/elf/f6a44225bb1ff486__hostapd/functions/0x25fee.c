// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002e968、free、strdup、FUN_000337a0、FUN_00032538，使用字符串 "HS 2.0: Schedule WNM-Notification to %02x:%02…"，并访问全局量 LAB_00026032，根据条件分支处理。
// 名称：FUN_00025fee
// 地址：0x25fee
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025fee(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  uint local_24;
  int local_20;
  int local_1c;

  if (param_4 != 0) {
    FUN_0002e968();
    return;
  }
  if (param_5 == 0) {
LAB_00026032:
    if ((param_3 == 0) ||
       (((-1 < (int)((uint)*(byte *)(param_2 + 0x4e) << 0x1e) && (*(int *)(param_2 + 0x110) == 0))
        && (-1 < (int)((uint)*(byte *)(param_2 + 0x4f) << 0x1d))))) goto LAB_00026070;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x4e) << 0x1e)) {
      *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) | 2;
      free(*(void **)(param_2 + 0x108));
      pcVar1 = strdup(*(char **)(*(int *)(param_1 + 8) + 0x418));
      *(undefined1 *)(param_2 + 0x104) = 1;
      *(char **)(param_2 + 0x108) = pcVar1;
      goto LAB_00026032;
    }
    if (param_3 == 0) goto LAB_00026070;
  }
  FUN_000337a0(2,"HS 2.0: Schedule WNM-Notification to %02x:%02x:%02x:%02x:%02x:%02x in 100 ms",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  FUN_00032538(&LAB_000241aa_1,param_1,param_2);
  FUN_0003247e(0,EC_KEY_new_by_curve_name,&LAB_000241aa_1,param_1,param_2);
LAB_00026070:
  iVar2 = FUN_00025fdc(*(undefined4 *)(param_2 + 0x5c),&local_24);
  if ((int)((uint)*(byte *)(param_2 + 0x4e) << 0x1c) < 0) {
    FUN_00033fae(&local_20);
    local_20 = *(int *)(param_2 + 300) - local_20;
    if (*(int *)(param_2 + 0x130) - local_1c < 0) {
      local_20 = local_20 + -1;
    }
    if (local_20 < 1) {
      local_20 = 1;
    }
  }
  else {
    local_20 = 0xa8c0;
  }
  if (param_3 == 0) {
    FUN_000295ec(param_1,param_2);
  }
  else if (((iVar2 != 0) && (0x1f < local_24)) &&
          (((*(byte *)(param_2 + 0x4e) & 6) == 0 &&
           (iVar2 = FUN_0002bd28(*(undefined4 *)(param_2 + 0x9c),iVar2,local_24,local_20,
                                 *(undefined4 *)(param_2 + 0x5c)), iVar2 == 0)))) {
    FUN_00033bd0(param_1,param_2 + 8,8,1,"Added PMKSA cache entry (IEEE 802.1X)");
  }
  return;
}
