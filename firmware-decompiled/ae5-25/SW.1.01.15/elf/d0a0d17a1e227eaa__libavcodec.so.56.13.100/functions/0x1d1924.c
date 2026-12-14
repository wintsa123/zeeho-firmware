// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a66、DAT_00448a67，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1924
// 地址：0x1d1924
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d1924(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  short *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *local_4c;
  int local_44;
  int local_3c;

  iVar1 = (param_6 + -1) * 0x10;
  if (0 < param_4) {
    if (0 < param_7) {
      pbVar9 = (byte *)(param_2 + -1);
      local_4c = (byte *)(param_2 + param_7 + -1);
      local_3c = 0;
      local_44 = param_1;
      do {
        pbVar5 = pbVar9 + param_3 * -3;
        psVar7 = (short *)(local_44 + -2);
        pbVar8 = pbVar5 + param_3;
        pbVar4 = pbVar8 + param_3 * 4;
        pbVar2 = pbVar4 + param_3 * 2;
        pbVar3 = pbVar2 + -param_3;
        pbVar6 = pbVar3;
        do {
          pbVar8 = pbVar8 + 1;
          pbVar5 = pbVar5 + 1;
          pbVar9 = pbVar9 + 1;
          pbVar4 = pbVar4 + 1;
          pbVar2 = pbVar2 + 1;
          pbVar6 = pbVar6 + 1;
          psVar7 = psVar7 + 1;
          *psVar7 = (short)(char)(&DAT_00448a66)[iVar1] * (ushort)*pbVar6 +
                    (short)(char)(&DAT_00448a67)[iVar1] * (ushort)*pbVar2 +
                    (short)(char)(&DAT_00448a64)[iVar1] * (ushort)pbVar9[param_3] +
                    (short)(char)(&DAT_00448a65)[iVar1] * (ushort)*pbVar4 +
                    (short)(char)(&DAT_00448a62)[iVar1] * (ushort)pbVar9[-param_3] +
                    (short)(char)(&DAT_00448a63)[iVar1] * (ushort)*pbVar9 +
                    (short)(char)(&DAT_00448a60)[iVar1] * (ushort)*pbVar5 +
                    (short)(char)(&DAT_00448a61)[iVar1] * (ushort)*pbVar8;
        } while (local_4c != pbVar9);
        local_44 = local_44 + 0x80;
        pbVar9 = pbVar3 + param_3 * -2;
        local_3c = local_3c + 1;
        local_4c = local_4c + param_3;
      } while (param_4 != local_3c);
    }
  }
  return;
}
