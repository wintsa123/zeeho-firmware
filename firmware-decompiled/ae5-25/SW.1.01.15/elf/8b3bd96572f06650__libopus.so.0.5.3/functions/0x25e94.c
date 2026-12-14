// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028db4、FUN_00026138、FUN_00029d88、FUN_00028fcc、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025e94
// 地址：0x25e94
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
FUN_00025e94(undefined1 *param_1,int param_2,short *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  short sVar10;
  int iVar11;
  byte *pbVar12;
  short *psVar13;
  uint uVar14;
  ushort uVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  short *psVar20;
  short *psVar21;
  undefined2 *puVar22;
  uint uVar23;
  int iVar24;
  int aiStack_168 [6];
  int aiStack_150 [2];
  undefined1 *local_148;
  undefined4 *local_144;
  int local_140;
  int local_13c;
  undefined1 *local_138;
  short *local_134;
  undefined2 *local_130;
  undefined2 *local_12c;
  short *local_128;
  undefined1 *local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int *local_10c;
  int local_108;
  int *local_104;
  int local_fc;
  undefined1 auStack_f8 [14];
  short sStack_ea;
  short local_e8 [15];
  undefined2 uStack_ca;
  undefined2 local_c8 [15];
  short sStack_aa;
  short local_a8 [15];
  short asStack_8a [16];
  undefined2 uStack_6a;
  undefined2 local_68 [16];
  undefined1 auStack_48 [36];

  local_148 = param_1;
  local_13c = param_4;
  local_114 = param_2;
  FUN_00028db4(param_2,*(undefined4 *)(param_3 + 0x10),(int)param_3[1]);
  uVar16 = *(undefined4 *)(param_3 + 4);
  iVar3 = -(*param_3 * 4 + 7U & 0xfffffff8);
  *(int *)((int)aiStack_168 + iVar3) = (int)param_3[1];
  FUN_00026138((int)aiStack_150 + iVar3,param_2,uVar16);
  uVar19 = param_6 * 4 + 7U & 0xfffffff8;
  local_140 = (int)aiStack_150 + -uVar19 + iVar3;
  FUN_00029d88((int)aiStack_150 + iVar3,local_140,(int)*param_3);
  local_144 = (undefined4 *)((int)aiStack_150 + uVar19 * -2 + iVar3);
  iVar4 = param_6 * -0x10;
  aiStack_150[1] = (int)aiStack_150 + iVar4 + uVar19 * -2 + iVar3;
  if (0 < param_6) {
    local_120 = aiStack_150[1] + param_6 * 0x10;
    local_118 = param_7 >> 1;
    local_11c = param_5 >> 2;
    local_10c = (int *)((int)aiStack_168 + -uVar19 + iVar3 + 0x14);
    local_104 = (int *)((int)aiStack_168 + uVar19 * -2 + iVar3 + 0x14);
    local_134 = local_a8;
    local_128 = asStack_8a + 1;
    local_124 = auStack_f8;
    local_138 = auStack_48;
    local_130 = local_68;
    local_12c = local_c8;
    local_108 = aiStack_150[1];
    do {
      iVar17 = (int)param_3[1];
      iVar11 = *(int *)(param_3 + 4);
      local_10c = local_10c + 1;
      iVar24 = *local_10c;
      if (0 < iVar17) {
        pbVar12 = (byte *)(iVar11 + iVar24 * iVar17 + -1);
        psVar13 = &sStack_aa;
        psVar20 = &sStack_ea;
        psVar21 = (short *)(local_114 + -2);
        do {
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
          psVar21 = psVar21 + 1;
          sVar10 = *psVar21;
          psVar13 = psVar13 + 1;
          *psVar13 = (ushort)bVar1 * 0x80;
          psVar20 = psVar20 + 1;
          *psVar20 = sVar10 + (ushort)bVar1 * -0x80;
        } while (pbVar12 != (byte *)(iVar11 + iVar17 + -1 + iVar24 * iVar17));
      }
      FUN_00028fcc(local_128,local_134);
      iVar11 = (int)param_3[1];
      if (0 < iVar11) {
        psVar20 = asStack_8a;
        psVar21 = &sStack_ea;
        puVar22 = &uStack_ca;
        local_110 = iVar11 * 2;
        psVar13 = psVar20;
        do {
          psVar13 = psVar13 + 1;
          uVar14 = *psVar13 * 0x10000;
          if ((int)uVar14 < 1) {
            sVar10 = 0;
          }
          else {
            uVar23 = LZCOUNT(uVar14);
            uVar18 = 0x18 - uVar23;
            if (uVar18 == 0) {
              iVar17 = 0xb486;
              uVar15 = 0;
            }
            else {
              uVar15 = (ushort)(uVar14 >> (uVar18 & 0x1f)) |
                       (ushort)(uVar14 << 0x20 - (uVar18 & 0x1f));
              if ((int)uVar18 < 0) {
                uVar18 = 0x38 - uVar23 & 0x1f;
                uVar15 = (ushort)(uVar14 >> uVar18) | (ushort)(uVar14 << 0x20 - uVar18);
              }
              uVar15 = uVar15 & 0x7f;
              if ((uVar23 & 1) == 0) {
                iVar17 = 0xb486;
              }
              else {
                iVar17 = 0x8000;
              }
            }
            iVar17 = iVar17 >> ((int)uVar23 >> 1);
            sVar10 = (short)((uint6)((int6)iVar17 * (int6)(short)(uVar15 * 0xd5) +
                                    (int6)iVar17 * 0x10000) >> 0x10);
          }
          psVar21 = psVar21 + 1;
          puVar22 = puVar22 + 1;
          *puVar22 = (short)((int)*psVar21 * (int)sVar10 >> 0xe);
        } while (psVar20 + iVar11 != psVar13);
        puVar22 = &uStack_6a;
        psVar21 = (short *)(local_13c + -2);
        psVar13 = psVar21 + iVar11;
        do {
          psVar21 = psVar21 + 1;
          psVar20 = psVar20 + 1;
          uVar9 = FUN_00036c28((int)*psVar21 << 5,(int)*psVar20);
          puVar22 = puVar22 + 1;
          *puVar22 = uVar9;
        } while (psVar21 != psVar13);
      }
      puVar8 = local_124;
      puVar5 = local_138;
      FUN_000261a0(local_138,local_124,param_3,iVar24);
      puVar22 = local_130;
      sVar10 = param_3[1];
      sVar2 = param_3[3];
      uVar16 = *(undefined4 *)(param_3 + 0xe);
      *(int *)((int)aiStack_168 + iVar4 + uVar19 * -2 + iVar3 + 8) = (int)param_3[2];
      *(int *)((int)aiStack_168 + iVar4 + uVar19 * -2 + iVar3 + 0x10) = param_5;
      iVar11 = local_108;
      puVar7 = local_12c;
      *(undefined1 **)((int)aiStack_168 + iVar4 + uVar19 * -2 + iVar3) = puVar5;
      *(int *)((int)aiStack_168 + iVar4 + uVar19 * -2 + iVar3 + 0x14) = (int)sVar10;
      *(int *)((int)aiStack_168 + iVar4 + uVar19 * -2 + iVar3 + 0xc) = (int)sVar2;
      *(undefined4 *)((int)aiStack_168 + iVar4 + uVar19 * -2 + iVar3 + 4) = uVar16;
      iVar11 = FUN_00026220(iVar11,puVar7,puVar22,puVar8);
      sVar10 = *param_3;
      iVar17 = *(int *)(param_3 + 6);
      local_104[1] = iVar11;
      iVar11 = iVar17 + local_118 * sVar10;
      if (iVar24 == 0) {
        iVar11 = 0x100 - (uint)*(byte *)(iVar17 + local_118 * sVar10);
      }
      else {
        iVar11 = (uint)*(byte *)(iVar11 + iVar24 + -1) - (uint)*(byte *)(iVar11 + iVar24);
      }
      iVar17 = local_108 + 0x10;
      local_108 = iVar17;
      sVar10 = FUN_000286a0(iVar11);
      iVar11 = local_120;
      local_104 = local_104 + 1;
      *local_104 = (int)(short)(0x400 - sVar10) * (int)(short)local_11c + *local_104;
    } while (iVar17 != iVar11);
  }
  puVar6 = local_144;
  FUN_00029d88(local_144,&local_fc,param_6,1);
  puVar5 = local_148;
  *local_148 = (char)*(undefined4 *)(local_140 + local_fc * 4);
  memcpy(local_148 + 1,(void *)(aiStack_150[1] + local_fc * 0x10),(int)param_3[1]);
  FUN_00022494(local_114,puVar5,param_3);
  return *puVar6;
}
