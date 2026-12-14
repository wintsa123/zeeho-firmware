// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d44c08、FUN_ram_02d31168，使用字符串 "assertion failed: 0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d39d8a
// 地址：0x2d39d8a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d39d8a(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int extraout_a2;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint extraout_t0;
  uint uVar11;
  int *piVar12;
  short *psVar13;
  short *psVar14;
  uint auStack_40 [4];

  iVar1 = -((*(int *)(param_1 + 0x10c) + *(int *)(param_1 + 0x114)) * 4 + 10U & 0xfffffff8);
  auStack_40[3] = param_1 + 0x18;
  FUN_ram_02d10ba6((int)auStack_40 + iVar1,auStack_40[3],*(int *)(param_1 + 0x114) << 2);
  iVar7 = *(int *)(param_1 + 0x128);
  auStack_40[2] = iVar7 + 4;
  iVar8 = *(int *)(param_1 + 0x110);
  while( true ) {
    iVar10 = *(int *)(param_1 + 0x10c);
    auStack_40[1] = param_4 * (uint)(param_4 < iVar10) | iVar10 * (uint)(iVar10 <= param_4);
    FUN_ram_02d44c08(param_1,(int)auStack_40 + *(int *)(param_1 + 0x114) * 4 + iVar1,param_3,
                     *(undefined4 *)(param_1 + 0x128),auStack_40[1]);
    iVar10 = *(int *)(param_1 + 0x114);
    iVar5 = auStack_40[1] << 0x10;
    iVar6 = *(int *)(param_1 + 0x118);
    uVar11 = auStack_40[1];
    if (iVar10 == 0x18) {
      for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + iVar8) {
        piVar12 = (int *)((int)auStack_40 + (iVar6 >> 0x10) * 4 + iVar1);
        iVar3 = (((int)((piVar12[0xb] + piVar12[0xc] & 0xffffU) * (int)*(short *)(iVar7 + 0x1a)) >>
                 0x10) + (piVar12[0xb] + piVar12[0xc] >> 0x10) * (int)*(short *)(iVar7 + 0x1a) +
                 ((int)((piVar12[0xe] + piVar12[9] & 0xffffU) * (int)*(short *)(iVar7 + 0x16)) >>
                 0x10) + (piVar12[0xe] + piVar12[9] >> 0x10) * (int)*(short *)(iVar7 + 0x16) +
                 ((int)((piVar12[0x10] + piVar12[7] & 0xffffU) * (int)*(short *)(iVar7 + 0x12)) >>
                 0x10) + (piVar12[0x10] + piVar12[7] >> 0x10) * (int)*(short *)(iVar7 + 0x12) +
                 ((int)((piVar12[0x12] + piVar12[5] & 0xffffU) * (int)*(short *)(iVar7 + 0xe)) >>
                 0x10) + (piVar12[0x12] + piVar12[5] >> 0x10) * (int)*(short *)(iVar7 + 0xe) +
                 ((int)((piVar12[0x14] + piVar12[3] & 0xffffU) * (int)*(short *)(iVar7 + 10)) >>
                 0x10) + (piVar12[0x14] + piVar12[3] >> 0x10) * (int)*(short *)(iVar7 + 10) +
                 ((int)((piVar12[0x17] + *piVar12 & 0xffffU) * (int)*(short *)(iVar7 + 4)) >> 0x10)
                 + (piVar12[0x17] + *piVar12 >> 0x10) * (int)*(short *)(iVar7 + 4) +
                 ((int)((piVar12[0x16] + piVar12[1] & 0xffffU) * (int)*(short *)(iVar7 + 6)) >> 0x10
                 ) + (piVar12[0x16] + piVar12[1] >> 0x10) * (int)*(short *)(iVar7 + 6) +
                 ((int)((piVar12[0x15] + piVar12[2] & 0xffffU) * (int)*(short *)(iVar7 + 8)) >> 0x10
                 ) + (piVar12[0x15] + piVar12[2] >> 0x10) * (int)*(short *)(iVar7 + 8) +
                 ((int)((piVar12[0x13] + piVar12[4] & 0xffffU) * (int)*(short *)(iVar7 + 0xc)) >>
                 0x10) + (piVar12[0x13] + piVar12[4] >> 0x10) * (int)*(short *)(iVar7 + 0xc) +
                 ((int)((piVar12[0x11] + piVar12[6] & 0xffffU) * (int)*(short *)(iVar7 + 0x10)) >>
                 0x10) + (piVar12[0x11] + piVar12[6] >> 0x10) * (int)*(short *)(iVar7 + 0x10) +
                 ((int)((piVar12[0xf] + piVar12[8] & 0xffffU) * (int)*(short *)(iVar7 + 0x14)) >>
                 0x10) + (piVar12[0xf] + piVar12[8] >> 0x10) * (int)*(short *)(iVar7 + 0x14) +
                 ((int)((piVar12[0xd] + piVar12[10] & 0xffffU) * (int)*(short *)(iVar7 + 0x18)) >>
                 0x10) + (piVar12[0xd] + piVar12[10] >> 0x10) * (int)*(short *)(iVar7 + 0x18) >> 5)
                + 1 >> 1;
        if (iVar3 < 0x8000) {
          if (iVar3 < -0x8000) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = (undefined2)iVar3;
          }
        }
        else {
          uVar2 = 0x7fff;
        }
        *param_2 = uVar2;
        param_2 = param_2 + 1;
      }
    }
    else if (iVar10 == 0x24) {
      for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + iVar8) {
        piVar12 = (int *)((int)auStack_40 + (iVar6 >> 0x10) * 4 + iVar1);
        iVar3 = (((int)((piVar12[0x11] + piVar12[0x12] & 0xffffU) * (int)*(short *)(iVar7 + 0x26))
                 >> 0x10) + (piVar12[0x11] + piVar12[0x12] >> 0x10) * (int)*(short *)(iVar7 + 0x26)
                 + ((int)((piVar12[0x23] + *piVar12 & 0xffffU) * (int)*(short *)(iVar7 + 4)) >> 0x10
                   ) + (piVar12[0x23] + *piVar12 >> 0x10) * (int)*(short *)(iVar7 + 4) +
                   ((int)((piVar12[1] + piVar12[0x22] & 0xffffU) * (int)*(short *)(iVar7 + 6)) >>
                   0x10) + (piVar12[1] + piVar12[0x22] >> 0x10) * (int)*(short *)(iVar7 + 6) +
                   ((int)((piVar12[2] + piVar12[0x21] & 0xffffU) * (int)*(short *)(iVar7 + 8)) >>
                   0x10) + (piVar12[2] + piVar12[0x21] >> 0x10) * (int)*(short *)(iVar7 + 8) +
                   ((int)((piVar12[3] + piVar12[0x20] & 0xffffU) * (int)*(short *)(iVar7 + 10)) >>
                   0x10) + (piVar12[3] + piVar12[0x20] >> 0x10) * (int)*(short *)(iVar7 + 10) +
                   ((int)((piVar12[4] + piVar12[0x1f] & 0xffffU) * (int)*(short *)(iVar7 + 0xc)) >>
                   0x10) + (piVar12[4] + piVar12[0x1f] >> 0x10) * (int)*(short *)(iVar7 + 0xc) +
                   ((int)((piVar12[5] + piVar12[0x1e] & 0xffffU) * (int)*(short *)(iVar7 + 0xe)) >>
                   0x10) + (piVar12[5] + piVar12[0x1e] >> 0x10) * (int)*(short *)(iVar7 + 0xe) +
                   ((int)((piVar12[6] + piVar12[0x1d] & 0xffffU) * (int)*(short *)(iVar7 + 0x10)) >>
                   0x10) + (piVar12[6] + piVar12[0x1d] >> 0x10) * (int)*(short *)(iVar7 + 0x10) +
                   ((int)((piVar12[7] + piVar12[0x1c] & 0xffffU) * (int)*(short *)(iVar7 + 0x12)) >>
                   0x10) + (piVar12[7] + piVar12[0x1c] >> 0x10) * (int)*(short *)(iVar7 + 0x12) +
                   ((int)((piVar12[8] + piVar12[0x1b] & 0xffffU) * (int)*(short *)(iVar7 + 0x14)) >>
                   0x10) + (piVar12[8] + piVar12[0x1b] >> 0x10) * (int)*(short *)(iVar7 + 0x14) +
                   ((int)((piVar12[9] + piVar12[0x1a] & 0xffffU) * (int)*(short *)(iVar7 + 0x16)) >>
                   0x10) + (piVar12[9] + piVar12[0x1a] >> 0x10) * (int)*(short *)(iVar7 + 0x16) +
                   ((int)((piVar12[10] + piVar12[0x19] & 0xffffU) * (int)*(short *)(iVar7 + 0x18))
                   >> 0x10) + (piVar12[10] + piVar12[0x19] >> 0x10) * (int)*(short *)(iVar7 + 0x18)
                   + ((int)((piVar12[0xb] + piVar12[0x18] & 0xffffU) * (int)*(short *)(iVar7 + 0x1a)
                           ) >> 0x10) +
                     (piVar12[0xb] + piVar12[0x18] >> 0x10) * (int)*(short *)(iVar7 + 0x1a) +
                   ((int)((piVar12[0xc] + piVar12[0x17] & 0xffffU) * (int)*(short *)(iVar7 + 0x1c))
                   >> 0x10) + (piVar12[0xc] + piVar12[0x17] >> 0x10) * (int)*(short *)(iVar7 + 0x1c)
                   + ((int)((piVar12[0xd] + piVar12[0x16] & 0xffffU) * (int)*(short *)(iVar7 + 0x1e)
                           ) >> 0x10) +
                     (piVar12[0xd] + piVar12[0x16] >> 0x10) * (int)*(short *)(iVar7 + 0x1e) +
                   ((int)((piVar12[0xe] + piVar12[0x15] & 0xffffU) * (int)*(short *)(iVar7 + 0x20))
                   >> 0x10) + (piVar12[0xe] + piVar12[0x15] >> 0x10) * (int)*(short *)(iVar7 + 0x20)
                   + ((int)((piVar12[0xf] + piVar12[0x14] & 0xffffU) * (int)*(short *)(iVar7 + 0x22)
                           ) >> 0x10) +
                     (piVar12[0xf] + piVar12[0x14] >> 0x10) * (int)*(short *)(iVar7 + 0x22) +
                   ((int)((piVar12[0x10] + piVar12[0x13] & 0xffffU) * (int)*(short *)(iVar7 + 0x24))
                   >> 0x10) +
                   (piVar12[0x10] + piVar12[0x13] >> 0x10) * (int)*(short *)(iVar7 + 0x24) >> 5) + 1
                >> 1;
        if (iVar3 < 0x8000) {
          if (iVar3 < -0x8000) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = (undefined2)iVar3;
          }
        }
        else {
          uVar2 = 0x7fff;
        }
        *param_2 = uVar2;
        param_2 = param_2 + 1;
      }
    }
    else if (iVar10 == 0x12) {
      for (uVar4 = 0; (int)uVar4 < iVar5; uVar4 = uVar4 + iVar8) {
        iVar3 = (int)((uVar4 & 0xffff) * (int)(short)iVar6) >> 0x10;
        puVar9 = (uint *)((int)auStack_40 + ((int)uVar4 >> 0x10) * 4 + iVar1);
        psVar14 = (short *)(auStack_40[2] + iVar3 * 0x12);
        psVar13 = (short *)(auStack_40[2] + ((iVar6 + -1) - iVar3) * 0x12);
        iVar3 = (((int)((puVar9[9] & 0xffff) * (int)psVar13[8]) >> 0x10) +
                 ((int)puVar9[9] >> 0x10) * (int)psVar13[8] +
                 ((int)((puVar9[0xb] & 0xffff) * (int)psVar13[6]) >> 0x10) +
                 ((int)puVar9[0xb] >> 0x10) * (int)psVar13[6] +
                 ((int)((puVar9[0xd] & 0xffff) * (int)psVar13[4]) >> 0x10) +
                 ((int)puVar9[0xd] >> 0x10) * (int)psVar13[4] +
                 ((int)((puVar9[0xf] & 0xffff) * (int)psVar13[2]) >> 0x10) +
                 ((int)puVar9[0xf] >> 0x10) * (int)psVar13[2] +
                 ((int)((puVar9[0x11] & 0xffff) * (int)*psVar13) >> 0x10) +
                 ((int)puVar9[0x11] >> 0x10) * (int)*psVar13 +
                 ((int)((puVar9[4] & 0xffff) * (int)psVar14[4]) >> 0x10) +
                 ((int)puVar9[4] >> 0x10) * (int)psVar14[4] +
                 ((int)((puVar9[1] & 0xffff) * (int)psVar14[1]) >> 0x10) +
                 ((int)puVar9[1] >> 0x10) * (int)psVar14[1] +
                 ((int)((*puVar9 & 0xffff) * (int)*psVar14) >> 0x10) +
                 ((int)*puVar9 >> 0x10) * (int)*psVar14 +
                 ((int)((puVar9[2] & 0xffff) * (int)psVar14[2]) >> 0x10) +
                 ((int)puVar9[2] >> 0x10) * (int)psVar14[2] +
                 ((int)((puVar9[3] & 0xffff) * (int)psVar14[3]) >> 0x10) +
                 ((int)puVar9[3] >> 0x10) * (int)psVar14[3] +
                 ((int)((puVar9[5] & 0xffff) * (int)psVar14[5]) >> 0x10) +
                 ((int)puVar9[5] >> 0x10) * (int)psVar14[5] +
                 ((int)((puVar9[6] & 0xffff) * (int)psVar14[6]) >> 0x10) +
                 ((int)puVar9[6] >> 0x10) * (int)psVar14[6] +
                 ((int)((puVar9[7] & 0xffff) * (int)psVar14[7]) >> 0x10) +
                 ((int)puVar9[7] >> 0x10) * (int)psVar14[7] +
                 ((int)((puVar9[8] & 0xffff) * (int)psVar14[8]) >> 0x10) +
                 ((int)puVar9[8] >> 0x10) * (int)psVar14[8] +
                 ((int)((puVar9[0x10] & 0xffff) * (int)psVar13[1]) >> 0x10) +
                 ((int)puVar9[0x10] >> 0x10) * (int)psVar13[1] +
                 ((int)((puVar9[0xe] & 0xffff) * (int)psVar13[3]) >> 0x10) +
                 ((int)puVar9[0xe] >> 0x10) * (int)psVar13[3] +
                 ((int)((puVar9[0xc] & 0xffff) * (int)psVar13[5]) >> 0x10) +
                 ((int)puVar9[0xc] >> 0x10) * (int)psVar13[5] +
                 ((int)((puVar9[10] & 0xffff) * (int)psVar13[7]) >> 0x10) +
                 ((int)puVar9[10] >> 0x10) * (int)psVar13[7] >> 5) + 1 >> 1;
        if (iVar3 < 0x8000) {
          if (iVar3 < -0x8000) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = (undefined2)iVar3;
          }
        }
        else {
          uVar2 = 0x7fff;
        }
        *param_2 = uVar2;
        param_2 = param_2 + 1;
      }
    }
    else {
      FUN_ram_02d31168("assertion failed: 0","silk/resampler_private_down_FIR.c",0x8b);
      iVar10 = extraout_a2;
      uVar11 = extraout_t0;
    }
    param_4 = param_4 - uVar11;
    param_3 = param_3 + uVar11 * 2;
    if (param_4 < 2) break;
    FUN_ram_02d10ba6((int)auStack_40 + iVar1,(int)auStack_40 + uVar11 * 4 + iVar1,iVar10 << 2);
  }
  FUN_ram_02d10ba6(auStack_40[3],(int)auStack_40 + uVar11 * 4 + iVar1,iVar10 << 2);
  return;
}
