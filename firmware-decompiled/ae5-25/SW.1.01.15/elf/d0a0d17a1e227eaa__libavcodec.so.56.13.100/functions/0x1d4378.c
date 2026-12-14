// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d4378
// 地址：0x1d4378
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d4378(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
                 int param_13,int param_14)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  short *psVar7;
  char *pcVar8;
  byte *local_48;
  int local_40;
  int local_3c;
  byte *local_38;

  iVar1 = (param_13 + -1) * 4;
  if (0 < param_6) {
    if (0 < param_14) {
      pcVar8 = (char *)(param_1 + param_14 + -1);
      local_3c = 0;
      local_40 = param_1;
      local_38 = (byte *)(param_3 + -1);
      do {
        local_48 = local_38 + -param_4;
        pbVar4 = local_48 + param_4 * 2;
        pbVar6 = pbVar4 + param_4;
        psVar7 = (short *)(param_5 + -2);
        pcVar2 = (char *)(local_40 + -1);
        pbVar5 = pbVar4;
        do {
          while( true ) {
            local_38 = local_38 + 1;
            local_48 = local_48 + 1;
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
            psVar7 = psVar7 + 1;
            uVar3 = param_9 * ((int)(short)(char)(&DAT_00448a93)[iVar1] *
                               (int)(short)(ushort)*pbVar6 +
                              (int)(short)(char)(&DAT_00448a92)[iVar1] * (int)(short)(ushort)*pbVar5
                              + (int)(short)(char)(&DAT_00448a90)[iVar1] *
                                (int)(short)(ushort)*local_48 +
                                (int)(short)(char)(&DAT_00448a91)[iVar1] *
                                (int)(short)(ushort)*local_38) + param_8 * *psVar7 +
                    (param_11 + 1 + param_10 << (param_7 + 6U & 0xff)) >> (param_7 + 7U & 0xff);
            if ((uVar3 & 0xffffff00) == 0) break;
            pcVar2 = pcVar2 + 1;
            *pcVar2 = (char)((int)-uVar3 >> 0x1f);
            if (pcVar2 == pcVar8) goto LAB_001d444e;
          }
          pcVar2 = pcVar2 + 1;
          *pcVar2 = (char)uVar3;
        } while (pcVar8 != pcVar2);
LAB_001d444e:
        pcVar8 = pcVar8 + param_2;
        local_40 = local_40 + param_2;
        local_3c = local_3c + 1;
        param_5 = param_5 + 0x80;
        local_38 = pbVar4;
      } while (param_6 != local_3c);
    }
  }
  return;
}
