// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_000204c8、FUN_0008bc14，使用字符串 "%s: Prune association for %02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a174
// 地址：0x8a174
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a174(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x24); uVar2 = uVar2 + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x28) + uVar2 * 4);
    if ((*param_2 != iVar3) && (iVar1 = FUN_0008b624(iVar3,param_2[1]), iVar1 != 0)) {
      FUN_000204c8(3,"%s: Prune association for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined4 *)(iVar3 + 8),*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                   *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                   *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd));
      FUN_0008bc14(iVar3,iVar1,1);
    }
  }
  return 0;
}
