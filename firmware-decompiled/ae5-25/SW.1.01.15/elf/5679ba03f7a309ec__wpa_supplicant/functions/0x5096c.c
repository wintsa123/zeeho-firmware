// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000cac20、FUN_000204c8、received、FUN_000d5e4a、FUN_000d5fb4，使用字符串 "P2P: Scan results received (%d BSS)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005096c
// 地址：0x5096c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005096c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_30;
  char *local_2c;

  if (param_1[0x31e] != 0) {
    param_1[0x31e] = 0;
    FUN_000cac20();
  }
  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    FUN_000204c8(2,"P2P: Scan results received (%d BSS)",param_2[1]);
    for (uVar3 = 0; uVar3 < (uint)param_2[1]; uVar3 = uVar3 + 1) {
      iVar2 = *(int *)(*param_2 + uVar3 * 4);
      local_30 = param_2[2] - *(uint *)(iVar2 + 0x28) / 1000;
      local_2c = (char *)(param_2[3] + (*(uint *)(iVar2 + 0x28) % 1000) * -1000);
      if ((int)local_2c < 0) {
        local_30 = local_30 + -1;
        local_2c = "s.tmp" + (int)(local_2c + 1);
      }
      iVar5 = *(int *)(iVar2 + 0x48);
      iVar4 = iVar2 + 0x50;
      if (((*(int *)(iVar2 + 0x4c) != 0) && (iVar1 = FUN_000d5e4a(iVar2,0x506f9a09), iVar1 == 0)) &&
         (iVar1 = FUN_000d5fb4(iVar2,0x506f9a09), iVar1 != 0)) {
        iVar4 = iVar4 + iVar5;
        FUN_000204c8(2,
                     "P2P: Use P2P IE(s) from Beacon frame since no P2P IE(s) in Probe Response frames received for %02x:%02x:%02x:%02x:%02x:%02x"
                     ,*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5),
                     *(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7),
                     *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9));
        iVar5 = *(int *)(iVar2 + 0x4c);
      }
      iVar2 = FUN_00057254(*(undefined4 *)(*param_1 + 0x60),iVar2 + 4,*(undefined4 *)(iVar2 + 0xc),
                           &local_30,*(undefined4 *)(iVar2 + 0x1c),iVar4,iVar5);
      if (0 < iVar2) break;
    }
    FUN_00050934(param_1);
  }
  return;
}
