// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dd230、nla_put_u32、nlmsg_free、FUN_000dc892、FUN_000204c8，使用字符串 "nl80211: Remain-on-channel cookie 0x%llx for …"，并访问全局量 LAB_000dae74_1，根据条件分支处理。
// 名称：FUN_000de484
// 地址：0xde484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000de484(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined8 local_20;

  iVar4 = *param_1;
  iVar1 = FUN_000dd230(param_1,0,0x37);
  if (((iVar1 == 0) || (iVar2 = nla_put_u32(iVar1,0x26,param_2), iVar2 != 0)) ||
     (iVar2 = nla_put_u32(iVar1,0x57,param_3), iVar2 != 0)) {
    nlmsg_free(iVar1);
  }
  else {
    local_20 = 0;
    iVar1 = FUN_000dc892(iVar4,iVar1,&LAB_000dae74_1,&local_20,0,0);
    if (iVar1 == 0) {
      FUN_000204c8(2,"nl80211: Remain-on-channel cookie 0x%llx for freq=%u MHz duration=%u",
                   (undefined4)local_20,local_20._4_4_,param_2,param_3);
      *(undefined4 *)(iVar4 + 0x250) = (undefined4)local_20;
      *(undefined4 *)(iVar4 + 0x254) = local_20._4_4_;
      *(byte *)(iVar4 + 0x23c) = *(byte *)(iVar4 + 0x23c) | 2;
      return 0;
    }
    pcVar3 = strerror(-iVar1);
    FUN_000204c8(2,"nl80211: Failed to request remain-on-channel (freq=%d duration=%u): %d (%s)",
                 param_2,param_3,iVar1,pcVar3);
  }
  return 0xffffffff;
}
