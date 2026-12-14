// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1d64
// 地址：0x1d1d64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d1d64(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;

  iVar1 = (param_6 + -1) * 0x10;
  if ((0 < param_5) && (0 < param_8)) {
    iVar6 = 0;
    pbVar5 = (byte *)(param_3 + param_8 + -1);
    do {
      pcVar7 = (char *)(param_1 + -1);
      pbVar2 = (byte *)(param_3 + -1);
      do {
        while( true ) {
          pbVar3 = pbVar2 + 1;
          uVar4 = (int)(short)(char)(&DAT_00448a67)[iVar1] * (int)(short)(ushort)pbVar2[5] +
                  (int)(short)(char)(&DAT_00448a66)[iVar1] * (int)(short)(ushort)pbVar2[4] +
                  (int)(short)(char)(&DAT_00448a65)[iVar1] * (int)(short)(ushort)pbVar2[3] +
                  (int)(short)(char)(&DAT_00448a64)[iVar1] * (int)(short)(ushort)pbVar2[2] +
                  (int)(short)(char)(&DAT_00448a63)[iVar1] * (int)(short)(ushort)*pbVar3 +
                  (int)(short)(char)(&DAT_00448a62)[iVar1] * (int)(short)(ushort)*pbVar2 +
                  (int)(short)(char)(&DAT_00448a60)[iVar1] * (int)(short)(ushort)pbVar2[-2] +
                  (int)(short)(char)(&DAT_00448a61)[iVar1] * (int)(short)(ushort)pbVar2[-1] + 0x20
                  >> 6;
          pbVar2 = pbVar3;
          if ((uVar4 & 0xffffff00) == 0) break;
          pcVar7 = pcVar7 + 1;
          *pcVar7 = (char)((int)-uVar4 >> 0x1f);
          if (pbVar5 == pbVar3) goto LAB_001d1e14;
        }
        pcVar7 = pcVar7 + 1;
        *pcVar7 = (char)uVar4;
      } while (pbVar5 != pbVar3);
LAB_001d1e14:
      iVar6 = iVar6 + 1;
      param_3 = param_3 + param_4;
      pbVar5 = pbVar5 + param_4;
      param_1 = param_1 + param_2;
    } while (param_5 != iVar6);
  }
  return;
}
