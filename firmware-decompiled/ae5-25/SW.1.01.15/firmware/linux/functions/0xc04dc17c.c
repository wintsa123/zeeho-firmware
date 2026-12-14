// 功能：VFAT 目录项哈希回调：去掉名称尾部点号，使用 upcase 表转换大小写后以 (hash*11 + c) 组合计算哈希。
// 名称：vfat_hashi
// 地址：0xc04dc17c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfat_hashi(int param_1,int *param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  piVar1 = (int *)(param_1 + 0x5c);
  pbVar6 = (byte *)param_2[2];
  pbVar2 = pbVar6 + param_2[1];
  iVar3 = param_2[1];
  while( true ) {
    if (iVar3 == 0) goto LAB_c04dc1a0;
    pbVar2 = pbVar2 + -1;
    if (*pbVar2 != 0x2e) break;
    iVar3 = iVar3 + -1;
  }
  pbVar2 = pbVar6;
  do {
    pbVar7 = pbVar2 + 1;
    uVar5 = (uint)*(byte *)(*(int *)(*(int *)(*(int *)(*piVar1 + 600) + 0x80) + 0x10) +
                           (uint)*pbVar2);
    uVar4 = (uint)*pbVar2;
    if (uVar5 != 0) {
      uVar4 = uVar5;
    }
    param_1 = (param_1 + uVar4 * 0x10 + (uVar4 >> 4)) * 0xb;
    pbVar2 = pbVar7;
  } while (pbVar7 != pbVar6 + iVar3);
LAB_c04dc1a0:
  *param_2 = param_1 * 0x61c88647;
  return 0;
}
