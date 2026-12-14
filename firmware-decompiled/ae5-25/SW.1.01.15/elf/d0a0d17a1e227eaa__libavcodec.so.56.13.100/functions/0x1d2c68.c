// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d2c68
// 地址：0x1d2c68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d2c68(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
                 int param_13,int param_14)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  short *local_60;
  int local_44;
  byte *local_40;
  int local_3c;

  iVar1 = (param_13 + -1) * 0x10;
  if (0 < param_6) {
    if (0 < param_14) {
      pcVar6 = (char *)(param_14 + -1 + param_1);
      local_3c = 0;
      local_44 = param_1;
      local_40 = param_3;
      do {
        pbVar8 = local_40 + param_4 * -3 + -1;
        pbVar5 = local_40 + param_4 * 4 + -1;
        pbVar7 = local_40 + param_4 * 3 + -1;
        local_60 = (short *)(param_5 + -2);
        pcVar4 = (char *)(local_44 + -1);
        pbVar2 = local_40;
        do {
          while( true ) {
            pbVar8 = pbVar8 + 1;
            pbVar7 = pbVar7 + 1;
            pbVar5 = pbVar5 + 1;
            local_60 = local_60 + 1;
            uVar3 = param_9 * ((int)(short)(char)(&DAT_00448a67)[iVar1] *
                               (int)(short)(ushort)*pbVar5 +
                              (int)(short)(char)(&DAT_00448a66)[iVar1] * (int)(short)(ushort)*pbVar7
                              + (int)(short)(char)(&DAT_00448a65)[iVar1] *
                                (int)(short)(ushort)pbVar2[param_4 * 2] +
                                (int)(short)(char)(&DAT_00448a64)[iVar1] *
                                (int)(short)(ushort)pbVar2[param_4] +
                                (int)(short)(char)(&DAT_00448a63)[iVar1] *
                                (int)(short)(ushort)*pbVar2 +
                                (int)(short)(char)(&DAT_00448a62)[iVar1] *
                                (int)(short)(ushort)pbVar2[-param_4] +
                                (int)(short)(char)(&DAT_00448a60)[iVar1] *
                                (int)(short)(ushort)*pbVar8 +
                                (int)(short)(ushort)pbVar2[param_4 * -2] *
                                (int)(short)(char)(&DAT_00448a61)[iVar1]) + param_8 * *local_60 +
                    (param_11 + 1 + param_10 << (param_7 + 6U & 0xff)) >> (param_7 + 7U & 0xff);
            if ((uVar3 & 0xffffff00) == 0) break;
            pcVar4 = pcVar4 + 1;
            *pcVar4 = (char)((int)-uVar3 >> 0x1f);
            pbVar2 = pbVar2 + 1;
            if (pcVar4 == pcVar6) goto LAB_001d2d96;
          }
          pcVar4 = pcVar4 + 1;
          *pcVar4 = (char)uVar3;
          pbVar2 = pbVar2 + 1;
        } while (pcVar6 != pcVar4);
LAB_001d2d96:
        local_40 = local_40 + param_4;
        local_3c = local_3c + 1;
        local_44 = local_44 + param_2;
        pcVar6 = pcVar6 + param_2;
        param_5 = param_5 + 0x80;
      } while (param_6 != local_3c);
    }
  }
  return;
}
