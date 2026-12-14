// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3b04
// 地址：0x1d3b04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d3b04(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  short *psVar10;
  int local_3c;
  int local_38;

  iVar1 = (param_8 + -1) * 4;
  if ((0 < param_6) && (0 < param_9)) {
    pcVar7 = (char *)(param_1 + param_9 + -1);
    local_38 = 0;
    pbVar8 = (byte *)(param_3 + -1);
    local_3c = param_1;
    do {
      pbVar4 = pbVar8 + -param_4;
      pbVar9 = pbVar4 + param_4 * 2;
      pbVar6 = pbVar9 + param_4;
      psVar10 = (short *)(param_5 + -2);
      pcVar3 = (char *)(local_3c + -1);
      pbVar5 = pbVar9;
      do {
        while( true ) {
          pbVar8 = pbVar8 + 1;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          psVar10 = psVar10 + 1;
          uVar2 = (int)(short)(char)(&DAT_00448a93)[iVar1] * (int)(short)(ushort)*pbVar6 +
                  (int)(short)(char)(&DAT_00448a92)[iVar1] * (int)(short)(ushort)*pbVar5 +
                  (int)(short)(char)(&DAT_00448a90)[iVar1] * (int)(short)(ushort)*pbVar4 +
                  (int)(short)(char)(&DAT_00448a91)[iVar1] * (int)(short)(ushort)*pbVar8 +
                  (int)*psVar10 + 0x40 >> 7;
          if ((uVar2 & 0xffffff00) == 0) break;
          pcVar3 = pcVar3 + 1;
          *pcVar3 = (char)((int)-uVar2 >> 0x1f);
          if (pcVar3 == pcVar7) goto LAB_001d3bae;
        }
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (char)uVar2;
      } while (pcVar7 != pcVar3);
LAB_001d3bae:
      pcVar7 = pcVar7 + param_2;
      local_3c = local_3c + param_2;
      local_38 = local_38 + 1;
      param_5 = param_5 + 0x80;
      pbVar8 = pbVar9;
    } while (param_6 != local_38);
  }
  return;
}
