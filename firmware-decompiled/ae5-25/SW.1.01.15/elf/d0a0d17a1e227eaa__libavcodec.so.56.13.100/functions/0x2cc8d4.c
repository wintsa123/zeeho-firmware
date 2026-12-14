// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002cc8d4
// 地址：0x2cc8d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cc8d4(undefined1 *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
    *param_1 = (&DAT_0045d888)
               [(int)((((uint)param_2[1] * 0x17 + (uint)param_2[3] * 3 +
                       (uint)*param_2 * 0xe + (uint)param_2[2] * -7) - (uint)param_2[4]) + 0x10) >>
                5];
    param_1[1] = (&DAT_0045d888)
                 [(int)((((uint)param_2[2] * 0x14 + (uint)param_2[1] * 0x13 +
                          (uint)param_2[3] * -6 + (uint)*param_2 * -3 + (uint)param_2[4] * 3) -
                        (uint)param_2[5]) + 0x10) >> 5];
    param_1[2] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[2] + (uint)param_2[3]) * 0x14 +
                          ((uint)param_2[1] + (uint)param_2[4]) * -6 +
                         (uint)param_2[5] * 3 + (uint)*param_2 * 2) - (uint)param_2[6]) + 0x10) >> 5
                 ];
    param_1[3] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[3] + (uint)param_2[4]) * 0x14 +
                          ((uint)param_2[5] + (uint)param_2[2]) * -6 +
                         ((uint)param_2[6] + (uint)param_2[1]) * 3) -
                        ((uint)*param_2 + (uint)param_2[7])) + 0x10) >> 5];
    param_1[4] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[4] + (uint)param_2[5]) * 0x14 +
                          ((uint)param_2[6] + (uint)param_2[3]) * -6 +
                         ((uint)param_2[7] + (uint)param_2[2]) * 3) -
                        ((uint)param_2[1] + (uint)param_2[8])) + 0x10) >> 5];
    param_1[5] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[5] + (uint)param_2[6]) * 0x14 +
                          ((uint)param_2[7] + (uint)param_2[4]) * -6 +
                         ((uint)param_2[8] + (uint)param_2[3]) * 3) -
                        ((uint)param_2[2] + (uint)param_2[9])) + 0x10) >> 5];
    param_1[6] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[6] + (uint)param_2[7]) * 0x14 +
                          ((uint)param_2[8] + (uint)param_2[5]) * -6 +
                         ((uint)param_2[9] + (uint)param_2[4]) * 3) -
                        ((uint)param_2[3] + (uint)param_2[10])) + 0x10) >> 5];
    param_1[7] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[7] + (uint)param_2[8]) * 0x14 +
                          ((uint)param_2[9] + (uint)param_2[6]) * -6 +
                         ((uint)param_2[10] + (uint)param_2[5]) * 3) -
                        ((uint)param_2[4] + (uint)param_2[0xb])) + 0x10) >> 5];
    param_1[8] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[8] + (uint)param_2[9]) * 0x14 +
                          ((uint)param_2[10] + (uint)param_2[7]) * -6 +
                         ((uint)param_2[0xb] + (uint)param_2[6]) * 3) -
                        ((uint)param_2[5] + (uint)param_2[0xc])) + 0x10) >> 5];
    param_1[9] = (&DAT_0045d888)
                 [(int)(((((uint)param_2[9] + (uint)param_2[10]) * 0x14 +
                          ((uint)param_2[0xb] + (uint)param_2[8]) * -6 +
                         ((uint)param_2[0xc] + (uint)param_2[7]) * 3) -
                        ((uint)param_2[6] + (uint)param_2[0xd])) + 0x10) >> 5];
    param_1[10] = (&DAT_0045d888)
                  [(int)(((((uint)param_2[8] + (uint)param_2[0xd]) * 3 +
                          ((uint)param_2[10] + (uint)param_2[0xb]) * 0x14 +
                          ((uint)param_2[9] + (uint)param_2[0xc]) * -6) -
                         ((uint)param_2[0xe] + (uint)param_2[7])) + 0x10) >> 5];
    param_1[0xb] = (&DAT_0045d888)
                   [(int)(((((uint)param_2[0xb] + (uint)param_2[0xc]) * 0x14 +
                            ((uint)param_2[0xd] + (uint)param_2[10]) * -6 +
                           ((uint)param_2[0xe] + (uint)param_2[9]) * 3) -
                          ((uint)param_2[8] + (uint)param_2[0xf])) + 0x10) >> 5];
    param_1[0xc] = (&DAT_0045d888)
                   [(int)(((((uint)param_2[0xc] + (uint)param_2[0xd]) * 0x14 +
                            ((uint)param_2[0xe] + (uint)param_2[0xb]) * -6 +
                           ((uint)param_2[0xf] + (uint)param_2[10]) * 3) -
                          ((uint)param_2[9] + (uint)param_2[0x10])) + 0x10) >> 5];
    param_1[0xd] = (&DAT_0045d888)
                   [(int)(((((uint)param_2[0xe] + (uint)param_2[0xd]) * 0x14 +
                            ((uint)param_2[0xc] + (uint)param_2[0xf]) * -6 +
                           (uint)param_2[0xb] * 3 + (uint)param_2[0x10] * 2) - (uint)param_2[10]) +
                         0x10) >> 5];
    param_1[0xe] = (&DAT_0045d888)
                   [(int)((((uint)param_2[0xe] * 0x14 + (uint)param_2[0xf] * 0x13 +
                            (uint)param_2[0xd] * -6 + (uint)param_2[0x10] * -3 +
                           (uint)param_2[0xc] * 3) - (uint)param_2[0xb]) + 0x10) >> 5];
    pbVar1 = param_2 + 0x10;
    pbVar2 = param_2 + 0xe;
    pbVar3 = param_2 + 0xf;
    pbVar5 = param_2 + 0xd;
    pbVar4 = param_2 + 0xc;
    param_2 = param_2 + param_4;
    param_1[0xf] = (&DAT_0045d888)
                   [(int)((((uint)*pbVar5 * 3 + (uint)*pbVar3 * 0x17 +
                           (uint)*pbVar1 * 0xe + (uint)*pbVar2 * -7) - (uint)*pbVar4) + 0x10) >> 5];
    param_1 = param_1 + param_3;
  } while (param_5 != iVar6);
  return;
}
