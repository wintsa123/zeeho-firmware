// 功能：计算最旧脏块序列：扫描块状态为 0x50 且满足收缩判定的块，记录其上最小序列号及对应块号到 dev+0xe18/dev+0xe1c。
// 名称：yaffs_calc_oldest_dirty_seq.part.0
// 地址：0xc04f8354
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_calc_oldest_dirty_seq_part_0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(uint *)(param_1 + 0xf4);
  uVar5 = *(uint *)(param_1 + 0xf8);
  puVar3 = *(ushort **)(param_1 + 0x13c);
  if (uVar2 <= uVar5) {
    uVar6 = *(int *)(param_1 + 0xe14) + 1;
    uVar4 = 0;
    do {
      while (((puVar3[1] & 0xf0) != 0x50 ||
             (*(uint *)(param_1 + 0xc) <=
              (uint)(((*(int *)puVar3 << 0xc) >> 0x16) - ((int)((uint)*puVar3 << 0x16) >> 0x16)))))
      {
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 4;
        if (uVar5 < uVar2) goto LAB_c04f83a8;
      }
      puVar1 = (uint *)(puVar3 + 2);
      puVar3 = puVar3 + 4;
      if (*puVar1 < uVar6) {
        uVar6 = *puVar1;
        uVar4 = uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 <= uVar5);
LAB_c04f83a8:
    if (uVar4 != 0) {
      *(uint *)(param_1 + 0xe18) = uVar6;
      *(uint *)(param_1 + 0xe1c) = uVar4;
    }
  }
  return;
}
