// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc78e、FUN_000eb158、FUN_000204c8、memcmp、d，使用字符串 "nl80211: %s: failed to re-read MAC address"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dc7a0
// 地址：0xdc7a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc7a0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_28;
  undefined2 local_24;

  iVar1 = FUN_000dc78e();
  if (iVar1 != 0) {
    iVar3 = iVar1 + 0x18;
    iVar2 = FUN_000eb158(*(undefined4 *)(*param_1 + 0x30),iVar3,&local_28);
    if (iVar2 < 0) {
      FUN_000204c8(2,"nl80211: %s: failed to re-read MAC address",iVar3);
    }
    else {
      iVar2 = memcmp(&local_28,(void *)(iVar1 + 0x3b),6);
      if (iVar2 != 0) {
        FUN_000204c8(2,
                     "nl80211: Own MAC address on ifindex %d (%s) changed from %02x:%02x:%02x:%02x:%02x:%02x to %02x:%02x:%02x:%02x:%02x:%02x"
                     ,param_2,iVar3,*(undefined1 *)(iVar1 + 0x3b),*(undefined1 *)(iVar1 + 0x3c),
                     *(undefined1 *)(iVar1 + 0x3d),*(undefined1 *)(iVar1 + 0x3e),
                     *(undefined1 *)(iVar1 + 0x3f),*(undefined1 *)(iVar1 + 0x40),local_28 & 0xff,
                     local_28 >> 8 & 0xff,local_28 >> 0x10 & 0xff,local_28 >> 0x18,
                     (undefined1)local_24,local_24._1_1_);
        *(uint *)(iVar1 + 0x3b) = local_28;
        *(undefined2 *)(iVar1 + 0x3f) = local_24;
        if (param_3 != 0) {
          FUN_000d2318(param_1[0x10],0x3a,0);
        }
      }
    }
  }
  return;
}
