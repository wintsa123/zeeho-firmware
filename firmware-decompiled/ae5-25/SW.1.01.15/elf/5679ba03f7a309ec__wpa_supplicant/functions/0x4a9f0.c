// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001eaba、FUN_000204c8，使用字符串 "P2P: Peer BSS entry not updated in the last s…"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0004a9f0
// 地址：0x4a9f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a9f0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_1;
  iVar1 = FUN_0001eaba();
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else if (*(uint *)(iVar1 + 0x18) < *(uint *)(param_1 + 0x18c)) {
    FUN_000204c8(2,"P2P: Peer BSS entry not updated in the last scan",*(uint *)(iVar1 + 0x18),
                 *(uint *)(param_1 + 0x18c),iVar3,param_2);
    uVar4 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x70);
    if (*(int *)(param_1 + 0xc6c) < iVar3) {
      puVar2 = &DAT_00157976;
      uVar4 = 1;
    }
    else if (*(int *)(param_1 + 0xc6c) == iVar3) {
      puVar2 = &DAT_00157976;
      if (*(int *)(param_1 + 0xc70) < *(int *)(iVar1 + 0x74)) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
        puVar2 = &LAB_00107136_1;
      }
    }
    else {
      puVar2 = &LAB_00107136_1;
      uVar4 = 0;
    }
    FUN_000204c8(2,"P2P: Current BSS entry for peer updated at %ld.%06ld (%supdated in last scan)",
                 iVar3,*(int *)(iVar1 + 0x74),puVar2,param_2);
  }
  return uVar4;
}
