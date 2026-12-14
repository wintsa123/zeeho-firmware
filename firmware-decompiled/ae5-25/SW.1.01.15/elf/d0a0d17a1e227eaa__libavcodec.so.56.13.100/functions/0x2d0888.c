// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d0888
// 地址：0x2d0888
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d0888(int param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1 + 0x10;
  do {
    iVar7 = iVar6 + 0x10;
    *(undefined *)(iVar6 + -0x10) =
         (&DAT_0045d888)
         [(int)((((uint)param_2[1] * 0x17 + (uint)param_2[3] * 3 +
                 (uint)*param_2 * 0xe + (uint)param_2[2] * -7) - (uint)param_2[4]) + 0xf) >> 5];
    *(undefined *)(iVar6 + -0xf) =
         (&DAT_0045d888)
         [(int)((((uint)*param_2 * -3 + (uint)param_2[4] * 3 +
                 (uint)param_2[2] * 0x14 + (uint)param_2[1] * 0x13 + (uint)param_2[3] * -6) -
                (uint)param_2[5]) + 0xf) >> 5];
    *(undefined *)(iVar6 + -0xe) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[5] + (uint)*param_2) * 3 +
                 ((uint)param_2[2] + (uint)param_2[3]) * 0x14 +
                 ((uint)param_2[1] + (uint)param_2[4]) * -6) - ((uint)*param_2 + (uint)param_2[6]))
               + 0xf) >> 5];
    *(undefined *)(iVar6 + -0xd) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[3] + (uint)param_2[4]) * 0x14 +
                  ((uint)param_2[2] + (uint)param_2[5]) * -6 +
                 ((uint)param_2[1] + (uint)param_2[6]) * 3) - ((uint)*param_2 + (uint)param_2[7])) +
               0xf) >> 5];
    *(undefined *)(iVar6 + -0xc) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[4] + (uint)param_2[5]) * 0x14 +
                  ((uint)param_2[3] + (uint)param_2[6]) * -6 +
                 ((uint)param_2[2] + (uint)param_2[7]) * 3) - ((uint)param_2[1] + (uint)param_2[8]))
               + 0xf) >> 5];
    *(undefined *)(iVar6 + -0xb) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[5] + (uint)param_2[6]) * 0x14 +
                  ((uint)param_2[4] + (uint)param_2[7]) * -6 +
                 ((uint)param_2[3] + (uint)param_2[8]) * 3) - ((uint)param_2[2] + (uint)param_2[9]))
               + 0xf) >> 5];
    *(undefined *)(iVar6 + -10) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[6] + (uint)param_2[7]) * 0x14 +
                  ((uint)param_2[5] + (uint)param_2[8]) * -6 +
                 ((uint)param_2[4] + (uint)param_2[9]) * 3) - ((uint)param_2[3] + (uint)param_2[10])
                ) + 0xf) >> 5];
    *(undefined *)(iVar6 + -9) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[7] + (uint)param_2[8]) * 0x14 +
                  ((uint)param_2[6] + (uint)param_2[9]) * -6 +
                 ((uint)param_2[5] + (uint)param_2[10]) * 3) -
                ((uint)param_2[4] + (uint)param_2[0xb])) + 0xf) >> 5];
    *(undefined *)(iVar6 + -8) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[8] + (uint)param_2[9]) * 0x14 +
                  ((uint)param_2[7] + (uint)param_2[10]) * -6 +
                 ((uint)param_2[6] + (uint)param_2[0xb]) * 3) -
                ((uint)param_2[5] + (uint)param_2[0xc])) + 0xf) >> 5];
    *(undefined *)(iVar6 + -7) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[9] + (uint)param_2[10]) * 0x14 +
                  ((uint)param_2[8] + (uint)param_2[0xb]) * -6 +
                 ((uint)param_2[7] + (uint)param_2[0xc]) * 3) -
                ((uint)param_2[6] + (uint)param_2[0xd])) + 0xf) >> 5];
    *(undefined *)(iVar6 + -6) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[0xd] + (uint)param_2[8]) * 3 +
                 ((uint)param_2[10] + (uint)param_2[0xb]) * 0x14 +
                 ((uint)param_2[9] + (uint)param_2[0xc]) * -6) -
                ((uint)param_2[7] + (uint)param_2[0xe])) + 0xf) >> 5];
    *(undefined *)(iVar6 + -5) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[0xb] + (uint)param_2[0xc]) * 0x14 +
                  ((uint)param_2[10] + (uint)param_2[0xd]) * -6 +
                 ((uint)param_2[9] + (uint)param_2[0xe]) * 3) -
                ((uint)param_2[8] + (uint)param_2[0xf])) + 0xf) >> 5];
    *(undefined *)(iVar6 + -4) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[0xc] + (uint)param_2[0xd]) * 0x14 +
                  ((uint)param_2[0xb] + (uint)param_2[0xe]) * -6 +
                 ((uint)param_2[10] + (uint)param_2[0xf]) * 3) -
                ((uint)param_2[9] + (uint)param_2[0x10])) + 0xf) >> 5];
    *(undefined *)(iVar6 + -3) =
         (&DAT_0045d888)
         [(int)(((((uint)param_2[0xe] + (uint)param_2[0xd]) * 0x14 +
                  ((uint)param_2[0xf] + (uint)param_2[0xc]) * -6 +
                 (uint)param_2[0xb] * 3 + (uint)param_2[0x10] * 2) - (uint)param_2[10]) + 0xf) >> 5]
    ;
    *(undefined *)(iVar6 + -2) =
         (&DAT_0045d888)
         [(int)((((uint)param_2[0x10] * -3 + (uint)param_2[0xc] * 3 +
                 (uint)param_2[0xe] * 0x14 + (uint)param_2[0xf] * 0x13 + (uint)param_2[0xd] * -6) -
                (uint)param_2[0xb]) + 0xf) >> 5];
    pbVar1 = param_2 + 0x10;
    pbVar2 = param_2 + 0xe;
    pbVar5 = param_2 + 0xf;
    pbVar3 = param_2 + 0xd;
    pbVar4 = param_2 + 0xc;
    param_2 = param_2 + param_3;
    *(undefined *)(iVar6 + -1) =
         (&DAT_0045d888)
         [(int)((((uint)*pbVar5 * 0x17 + (uint)*pbVar3 * 3 +
                 (uint)*pbVar1 * 0xe + (uint)*pbVar2 * -7) - (uint)*pbVar4) + 0xf) >> 5];
    iVar6 = iVar7;
  } while (param_1 + 0x10 + param_4 * 0x10 != iVar7);
  return;
}
