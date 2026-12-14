// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000270f4、DAT_000278f8，读写参数对象字段，使用常量 0x20090、0x1ff、0x7fff。
// 名称：FUN_000128f8
// 地址：0x128f8
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000128f8(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;

  uVar5 = (param_1[2] ^ param_1[3]) & *(uint *)(param_2 + 0x20090);
  uVar21 = param_1[3] ^ uVar5;
  uVar30 = (uVar21 & 0x1ff) >> 3;
  uVar5 = uVar5 ^ param_1[2];
  uVar1 = (uVar21 & 0x7fff) >> 9;
  uVar2 = (uVar21 & 0x1ffffff) >> 0x13;
  uVar10 = (uVar5 & 0x1ff) >> 3;
  uVar22 = (uVar21 & 0x7fffffff) >> 0x19;
  uVar26 = *(uint *)(&DAT_000270f4 + (uVar30 + 0x3c0) * 8);
  uVar21 = (*param_1 ^ param_1[1]) & *(uint *)(param_2 + 0x20090);
  uVar23 = (uVar5 & 0x7fff) >> 9;
  uVar11 = (uVar5 & 0x1ffffff) >> 0x13;
  uVar6 = (uVar5 & 0x7fffffff) >> 0x19;
  uVar18 = *(uint *)(&DAT_000270f4 + (uVar2 + 0x340) * 8);
  uVar5 = *(uint *)(&DAT_000270f4 + (uVar1 + 0x380) * 8);
  uVar3 = param_1[1] ^ uVar21;
  uVar31 = *(uint *)(&DAT_000270f4 + (uVar22 + 0x300) * 8);
  uVar19 = *(uint *)(&DAT_000270f4 + (uVar10 + 0x2c0) * 8);
  uVar7 = (uVar3 & 0x7fff) >> 9;
  uVar28 = *(uint *)(&DAT_000270f4 + (uVar23 + 0x280) * 8);
  uVar12 = (uVar3 & 0x1ff) >> 3;
  uVar8 = *(uint *)(&DAT_000270f4 + (uVar11 + 0x240) * 8);
  uVar32 = *(uint *)(&DAT_000270f4 + (uVar6 + 0x200) * 8);
  uVar14 = (uVar3 & 0x1ffffff) >> 0x13;
  uVar21 = uVar21 ^ *param_1;
  uVar4 = (uVar3 & 0x7fffffff) >> 0x19;
  uVar24 = *(uint *)(&DAT_000270f4 + (uVar12 + 0x1c0) * 8);
  uVar16 = *(uint *)(&DAT_000270f4 + (uVar7 + 0x180) * 8);
  uVar27 = (uVar21 & 0x1ffffff) >> 0x13;
  uVar13 = (uVar21 & 0x1ff) >> 3;
  uVar9 = (uVar21 & 0x7fff) >> 9;
  uVar21 = (uVar21 & 0x7fffffff) >> 0x19;
  uVar17 = *(uint *)(&DAT_000270f4 + (uVar4 + 0x100) * 8);
  uVar20 = *(uint *)(&DAT_000270f4 + (uVar14 + 0x140) * 8);
  uVar25 = *(uint *)(&DAT_000270f4 + (uVar13 + 0xc0) * 8);
  uVar29 = *(uint *)(&DAT_000270f4 + (uVar9 + 0x80) * 8);
  uVar15 = *(uint *)(&DAT_000270f4 + (uVar27 + 0x40) * 8);
  uVar3 = *(uint *)(&DAT_000270f4 + uVar21 * 8);
  param_1[1] = *(uint *)(&DAT_000278f8 + uVar4 * 8) |
               *(uint *)(&DAT_00028cf8 + uVar1 * 8) | *(uint *)(&DAT_00028ef8 + uVar30 * 8) |
               *(uint *)(&DAT_00028af8 + uVar2 * 8) | *(uint *)(&DAT_000288f8 + uVar22 * 8) |
               *(uint *)(&DAT_000286f8 + uVar10 * 8) | *(uint *)(&DAT_000284f8 + uVar23 * 8) |
               *(uint *)(&DAT_000282f8 + uVar11 * 8) | *(uint *)(&DAT_000280f8 + uVar6 * 8) |
               *(uint *)(&DAT_00027ef8 + uVar12 * 8) | *(uint *)(&DAT_00027cf8 + uVar7 * 8) |
               *(uint *)(&DAT_00027af8 + uVar14 * 8) | *(uint *)(&DAT_000276f8 + uVar13 * 8) |
               *(uint *)(&DAT_000274f8 + uVar9 * 8) | *(uint *)(&DAT_000272f8 + uVar27 * 8) |
               *(uint *)(&DAT_000270f8 + uVar21 * 8);
  *param_1 = uVar3 | uVar26 | uVar5 | uVar18 | uVar31 | uVar19 | uVar28 | uVar8 | uVar32 | uVar24 |
                     uVar16 | uVar20 | uVar17 | uVar25 | uVar29 | uVar15;
  return;
}
