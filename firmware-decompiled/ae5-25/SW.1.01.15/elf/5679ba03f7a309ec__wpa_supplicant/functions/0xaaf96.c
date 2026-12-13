// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000aaf96
// 地址：0xaaf96
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aaf96(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_000aaccc(param_1,param_2 + 100);
    if (iVar1 != 0) {
      FUN_000aacf2(param_1,iVar1);
    }
    if ((0x3ff < *(int *)(param_1 + 0x204)) && (iVar1 = *(int *)(param_1 + 0x200), iVar1 != 0)) {
      FUN_000204c8(2,
                   "RSN: removed the oldest PMKSA cache entry (for %02x:%02x:%02x:%02x:%02x:%02x) to make room for new one"
                   ,*(undefined1 *)(iVar1 + 100),*(undefined1 *)(iVar1 + 0x65),
                   *(undefined1 *)(iVar1 + 0x66),*(undefined1 *)(iVar1 + 0x67),
                   *(undefined1 *)(iVar1 + 0x68),*(undefined1 *)(iVar1 + 0x69));
      FUN_000aacf2(param_1,*(undefined4 *)(param_1 + 0x200));
    }
    FUN_000aac3c(param_1,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
