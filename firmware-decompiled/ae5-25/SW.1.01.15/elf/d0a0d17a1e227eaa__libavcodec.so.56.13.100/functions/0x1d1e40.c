// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1e40
// 地址：0x1d1e40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d1e40(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  short *psVar7;
  int local_34;

  iVar1 = (param_7 + -1) * 0x10;
  if ((0 < param_6) && (0 < param_9)) {
    pbVar5 = (byte *)(param_3 + param_9 + -1);
    local_34 = 0;
    do {
      pcVar6 = (char *)(param_1 + -1);
      psVar7 = (short *)(param_5 + -2);
      pbVar2 = (byte *)(param_3 + -1);
      do {
        while( true ) {
          pbVar3 = pbVar2 + 1;
          psVar7 = psVar7 + 1;
          uVar4 = (int)(short)(char)(&DAT_00448a67)[iVar1] * (int)(short)(ushort)pbVar2[5] +
                  (int)(short)(char)(&DAT_00448a66)[iVar1] * (int)(short)(ushort)pbVar2[4] +
                  (int)(short)(char)(&DAT_00448a65)[iVar1] * (int)(short)(ushort)pbVar2[3] +
                  (int)(short)(char)(&DAT_00448a64)[iVar1] * (int)(short)(ushort)pbVar2[2] +
                  (int)(short)(char)(&DAT_00448a63)[iVar1] * (int)(short)(ushort)*pbVar3 +
                  (int)(short)(char)(&DAT_00448a62)[iVar1] * (int)(short)(ushort)*pbVar2 +
                  (int)(short)(char)(&DAT_00448a60)[iVar1] * (int)(short)(ushort)pbVar2[-2] +
                  (int)(short)(char)(&DAT_00448a61)[iVar1] * (int)(short)(ushort)pbVar2[-1] +
                  (int)*psVar7 + 0x40 >> 7;
          pbVar2 = pbVar3;
          if ((uVar4 & 0xffffff00) == 0) break;
          pcVar6 = pcVar6 + 1;
          *pcVar6 = (char)((int)-uVar4 >> 0x1f);
          if (pbVar5 == pbVar3) goto LAB_001d1efc;
        }
        pcVar6 = pcVar6 + 1;
        *pcVar6 = (char)uVar4;
      } while (pbVar5 != pbVar3);
LAB_001d1efc:
      param_3 = param_3 + param_4;
      pbVar5 = pbVar5 + param_4;
      local_34 = local_34 + 1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + 0x80;
    } while (param_6 != local_34);
  }
  return;
}
