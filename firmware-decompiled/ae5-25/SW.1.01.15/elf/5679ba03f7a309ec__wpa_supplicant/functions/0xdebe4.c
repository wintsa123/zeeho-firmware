// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、d、FUN_000de5dc、FUN_000da8b4、nlmsg_free，使用字符串 "nl80211: Set freq %d (ht_enabled=%d, vht_enab…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000debe4
// 地址：0xdebe4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000debe4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = *param_1;
  FUN_000204c8(2,
               "nl80211: Set freq %d (ht_enabled=%d, vht_enabled=%d, he_enabled=%d, bandwidth=%d MHz, cf1=%d MHz, cf2=%d MHz)"
               ,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x20));
  if (param_3 == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0x41;
  }
  iVar1 = FUN_000de5dc(uVar5,0,uVar4);
  if ((iVar1 == 0) || (iVar2 = FUN_000da8b4(iVar1,param_2), iVar2 < 0)) {
    nlmsg_free(iVar1);
  }
  else {
    iVar1 = FUN_000dc892(uVar5,iVar1,0,0,0,0);
    uVar5 = *(undefined4 *)(param_2 + 4);
    if (iVar1 == 0) {
      param_1[0x11] = uVar5;
      return 0;
    }
    pcVar3 = strerror(-iVar1);
    FUN_000204c8(2,"nl80211: Failed to set channel (freq=%d): %d (%s)",uVar5,iVar1,pcVar3);
  }
  return 0xffffffff;
}
