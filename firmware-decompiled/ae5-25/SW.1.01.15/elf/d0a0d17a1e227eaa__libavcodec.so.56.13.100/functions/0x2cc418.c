// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002cc418
// 地址：0x2cc418
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cc418(undefined1 *param_1,byte *param_2,int param_3,int param_4,int param_5)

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
                          ((uint)param_2[4] + (uint)param_2[7]) * -6 +
                         (uint)param_2[3] * 3 + (uint)param_2[8] * 2) - (uint)param_2[2]) + 0x10) >>
                  5];
    param_1[6] = (&DAT_0045d888)
                 [(int)((((uint)param_2[6] * 0x14 + (uint)param_2[7] * 0x13 +
                          (uint)param_2[5] * -6 + (uint)param_2[8] * -3 + (uint)param_2[4] * 3) -
                        (uint)param_2[3]) + 0x10) >> 5];
    pbVar1 = param_2 + 8;
    pbVar2 = param_2 + 6;
    pbVar3 = param_2 + 7;
    pbVar5 = param_2 + 5;
    pbVar4 = param_2 + 4;
    param_2 = param_2 + param_4;
    param_1[7] = (&DAT_0045d888)
                 [(int)((((uint)*pbVar5 * 3 + (uint)*pbVar3 * 0x17 +
                         (uint)*pbVar1 * 0xe + (uint)*pbVar2 * -7) - (uint)*pbVar4) + 0x10) >> 5];
    param_1 = param_1 + param_3;
  } while (param_5 != iVar6);
  return;
}
