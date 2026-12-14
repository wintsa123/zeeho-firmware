// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x160、0x168。
// 名称：FUN_00307964
// 地址：0x307964
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00307964(int param_1,byte *param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar9 = 1 << (param_6 - 1 & 0xff);
  pbVar7 = param_2;
  iVar8 = param_1 + 0x10;
  do {
    iVar10 = iVar8 + 0x10;
    *(undefined *)(iVar8 + -0x10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[1] +
                param_4 * (uint)*pbVar7 +
                ((uint)pbVar7[2] + (uint)pbVar7[-1]) * -5 + (uint)pbVar7[3] + (uint)pbVar7[-2] +
               iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xf) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[2] +
                param_4 * (uint)pbVar7[1] +
                ((uint)pbVar7[3] + (uint)*pbVar7) * -5 + (uint)pbVar7[4] + (uint)pbVar7[-1] + iVar9)
          >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xe) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[3] +
                param_4 * (uint)pbVar7[2] +
                ((uint)pbVar7[4] + (uint)pbVar7[1]) * -5 + (uint)pbVar7[5] + (uint)*pbVar7 + iVar9)
          >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xd) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[4] +
                param_4 * (uint)pbVar7[3] +
                ((uint)pbVar7[5] + (uint)pbVar7[2]) * -5 + (uint)pbVar7[6] + (uint)pbVar7[1] + iVar9
               ) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xc) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[5] +
                param_4 * (uint)pbVar7[4] +
                ((uint)pbVar7[6] + (uint)pbVar7[3]) * -5 + (uint)pbVar7[7] + (uint)pbVar7[2] + iVar9
               ) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xb) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[6] +
                param_4 * (uint)pbVar7[5] +
                ((uint)pbVar7[7] + (uint)pbVar7[4]) * -5 + (uint)pbVar7[8] + (uint)pbVar7[3] + iVar9
               ) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[7] +
                param_4 * (uint)pbVar7[6] +
                ((uint)pbVar7[8] + (uint)pbVar7[5]) * -5 + (uint)pbVar7[9] + (uint)pbVar7[4] + iVar9
               ) >> (param_6 & 0xff)];
    pbVar1 = pbVar7 + 6;
    pbVar2 = pbVar7 + 5;
    pbVar3 = pbVar7 + 9;
    pbVar4 = pbVar7 + 10;
    pbVar5 = pbVar7 + 7;
    pbVar6 = pbVar7 + 8;
    pbVar7 = pbVar7 + param_3;
    *(undefined *)(iVar8 + -9) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)*pbVar6 +
                param_4 * (uint)*pbVar5 +
                ((uint)*pbVar3 + (uint)*pbVar1) * -5 + (uint)*pbVar4 + (uint)*pbVar2 + iVar9) >>
          (param_6 & 0xff)];
    iVar8 = iVar10;
  } while (param_1 + 0x90 != iVar10);
  pbVar7 = param_2;
  iVar8 = param_1 + 0x18;
  do {
    iVar10 = iVar8 + 0x10;
    *(undefined *)(iVar8 + -0x10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[9] +
                param_4 * (uint)pbVar7[8] +
                ((uint)pbVar7[10] + (uint)pbVar7[7]) * -5 + (uint)pbVar7[0xb] + (uint)pbVar7[6] +
               iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xf) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[10] +
                param_4 * (uint)pbVar7[9] +
                ((uint)pbVar7[0xb] + (uint)pbVar7[8]) * -5 + (uint)pbVar7[0xc] + (uint)pbVar7[7] +
               iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xe) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[0xb] +
                param_4 * (uint)pbVar7[10] +
                ((uint)pbVar7[0xc] + (uint)pbVar7[9]) * -5 + (uint)pbVar7[0xd] + (uint)pbVar7[8] +
               iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xd) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[0xc] +
                param_4 * (uint)pbVar7[0xb] +
                ((uint)pbVar7[0xd] + (uint)pbVar7[10]) * -5 + (uint)pbVar7[0xe] + (uint)pbVar7[9] +
               iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xc) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[0xd] +
                param_4 * (uint)pbVar7[0xc] +
                ((uint)pbVar7[0xe] + (uint)pbVar7[0xb]) * -5 + (uint)pbVar7[0xf] + (uint)pbVar7[10]
               + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xb) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[0xe] +
                param_4 * (uint)pbVar7[0xd] +
                ((uint)pbVar7[0xf] + (uint)pbVar7[0xc]) * -5 +
                (uint)pbVar7[0x10] + (uint)pbVar7[0xb] + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[0xf] +
                param_4 * (uint)pbVar7[0xe] +
                ((uint)pbVar7[0x10] + (uint)pbVar7[0xd]) * -5 +
                (uint)pbVar7[0x11] + (uint)pbVar7[0xc] + iVar9) >> (param_6 & 0xff)];
    pbVar1 = pbVar7 + 0xe;
    pbVar2 = pbVar7 + 0xd;
    pbVar3 = pbVar7 + 0x11;
    pbVar4 = pbVar7 + 0x12;
    pbVar5 = pbVar7 + 0xf;
    pbVar6 = pbVar7 + 0x10;
    pbVar7 = pbVar7 + param_3;
    *(undefined *)(iVar8 + -9) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)*pbVar6 +
                param_4 * (uint)*pbVar5 +
                ((uint)*pbVar3 + (uint)*pbVar1) * -5 + (uint)*pbVar4 + (uint)*pbVar2 + iVar9) >>
          (param_6 & 0xff)];
    iVar8 = iVar10;
  } while (param_1 + 0x98 != iVar10);
  param_2 = param_2 + param_3 * 8;
  pbVar7 = param_2;
  iVar8 = param_1 + 0x90;
  do {
    iVar10 = iVar8 + 0x10;
    *(undefined *)(iVar8 + -0x10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[1] +
                param_4 * (uint)*pbVar7 +
                ((uint)pbVar7[2] + (uint)pbVar7[-1]) * -5 + (uint)pbVar7[3] + (uint)pbVar7[-2] +
               iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xf) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[2] +
                param_4 * (uint)pbVar7[1] +
                ((uint)pbVar7[3] + (uint)*pbVar7) * -5 + (uint)pbVar7[4] + (uint)pbVar7[-1] + iVar9)
          >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xe) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[3] +
                param_4 * (uint)pbVar7[2] +
                ((uint)pbVar7[4] + (uint)pbVar7[1]) * -5 + (uint)pbVar7[5] + (uint)*pbVar7 + iVar9)
          >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xd) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[4] +
                param_4 * (uint)pbVar7[3] +
                ((uint)pbVar7[5] + (uint)pbVar7[2]) * -5 + (uint)pbVar7[6] + (uint)pbVar7[1] + iVar9
               ) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xc) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[5] +
                param_4 * (uint)pbVar7[4] +
                ((uint)pbVar7[6] + (uint)pbVar7[3]) * -5 + (uint)pbVar7[7] + (uint)pbVar7[2] + iVar9
               ) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xb) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[6] +
                param_4 * (uint)pbVar7[5] +
                ((uint)pbVar7[7] + (uint)pbVar7[4]) * -5 + (uint)pbVar7[8] + (uint)pbVar7[3] + iVar9
               ) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)pbVar7[7] +
                param_4 * (uint)pbVar7[6] +
                ((uint)pbVar7[8] + (uint)pbVar7[5]) * -5 + (uint)pbVar7[9] + (uint)pbVar7[4] + iVar9
               ) >> (param_6 & 0xff)];
    pbVar1 = pbVar7 + 6;
    pbVar2 = pbVar7 + 5;
    pbVar3 = pbVar7 + 9;
    pbVar4 = pbVar7 + 10;
    pbVar5 = pbVar7 + 7;
    pbVar6 = pbVar7 + 8;
    pbVar7 = pbVar7 + param_3;
    *(undefined *)(iVar8 + -9) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)*pbVar6 +
                param_4 * (uint)*pbVar5 +
                ((uint)*pbVar3 + (uint)*pbVar1) * -5 + (uint)*pbVar4 + (uint)*pbVar2 + iVar9) >>
          (param_6 & 0xff)];
    iVar8 = iVar10;
  } while (param_1 + 0x160 != iVar10);
  iVar8 = param_1 + 0x98;
  do {
    iVar10 = iVar8 + 0x10;
    *(undefined *)(iVar8 + -0x10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[9] +
                param_4 * (uint)param_2[8] +
                ((uint)param_2[7] + (uint)param_2[10]) * -5 + (uint)param_2[0xb] + (uint)param_2[6]
               + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xf) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[10] +
                param_4 * (uint)param_2[9] +
                ((uint)param_2[8] + (uint)param_2[0xb]) * -5 + (uint)param_2[0xc] + (uint)param_2[7]
               + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xe) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[0xb] +
                param_4 * (uint)param_2[10] +
                ((uint)param_2[9] + (uint)param_2[0xc]) * -5 + (uint)param_2[0xd] + (uint)param_2[8]
               + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xd) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[0xc] +
                param_4 * (uint)param_2[0xb] +
                ((uint)param_2[10] + (uint)param_2[0xd]) * -5 +
                (uint)param_2[0xe] + (uint)param_2[9] + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xc) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[0xd] +
                param_4 * (uint)param_2[0xc] +
                ((uint)param_2[0xb] + (uint)param_2[0xe]) * -5 +
                (uint)param_2[0xf] + (uint)param_2[10] + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -0xb) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[0xe] +
                param_4 * (uint)param_2[0xd] +
                ((uint)param_2[0xc] + (uint)param_2[0xf]) * -5 +
                (uint)param_2[0x10] + (uint)param_2[0xb] + iVar9) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -10) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[0xf] +
                param_4 * (uint)param_2[0xe] +
                ((uint)param_2[0xd] + (uint)param_2[0x10]) * -5 +
                (uint)param_2[0x11] + (uint)param_2[0xc] + iVar9) >> (param_6 & 0xff)];
    pbVar7 = param_2 + 0x11;
    pbVar1 = param_2 + 0xe;
    pbVar2 = param_2 + 0xd;
    pbVar3 = param_2 + 0x12;
    pbVar4 = param_2 + 0xf;
    pbVar5 = param_2 + 0x10;
    param_2 = param_2 + param_3;
    *(undefined *)(iVar8 + -9) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)*pbVar5 +
                param_4 * (uint)*pbVar4 +
                ((uint)*pbVar1 + (uint)*pbVar7) * -5 + (uint)*pbVar3 + (uint)*pbVar2 + iVar9) >>
          (param_6 & 0xff)];
    iVar8 = iVar10;
  } while (param_1 + 0x168 != iVar10);
  return;
}
