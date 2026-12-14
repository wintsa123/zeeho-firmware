// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3a40
// 地址：0x1d3a40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d3a40(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int local_38;

  iVar1 = (param_7 + -1) * 4;
  if ((0 < param_5) && (0 < param_8)) {
    pcVar6 = (char *)(param_1 + param_8 + -1);
    local_38 = 0;
    pbVar7 = (byte *)(param_3 + -1);
    do {
      pcVar3 = (char *)(param_1 + -1);
      pbVar4 = pbVar7 + -param_4;
      pbVar8 = pbVar4 + param_4 * 2;
      pbVar9 = pbVar8 + param_4;
      pbVar5 = pbVar8;
      do {
        while( true ) {
          pbVar7 = pbVar7 + 1;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
          pbVar9 = pbVar9 + 1;
          uVar2 = (int)(short)(char)(&DAT_00448a93)[iVar1] * (int)(short)(ushort)*pbVar9 +
                  (int)(short)(char)(&DAT_00448a92)[iVar1] * (int)(short)(ushort)*pbVar5 +
                  (int)(short)(char)(&DAT_00448a90)[iVar1] * (int)(short)(ushort)*pbVar4 +
                  (int)(short)(char)(&DAT_00448a91)[iVar1] * (int)(short)(ushort)*pbVar7 + 0x20 >> 6
          ;
          if ((uVar2 & 0xffffff00) == 0) break;
          pcVar3 = pcVar3 + 1;
          *pcVar3 = (char)((int)-uVar2 >> 0x1f);
          if (pcVar3 == pcVar6) goto LAB_001d3ada;
        }
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (char)uVar2;
      } while (pcVar6 != pcVar3);
LAB_001d3ada:
      param_1 = param_1 + param_2;
      pcVar6 = pcVar6 + param_2;
      local_38 = local_38 + 1;
      pbVar7 = pbVar8;
    } while (param_5 != local_38);
  }
  return;
}
