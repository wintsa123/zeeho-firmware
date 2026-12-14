// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d40cc
// 地址：0x1d40cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d40cc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  int local_38;
  int local_34;

  iVar1 = (param_9 + -1) * 4;
  if ((0 < param_5) && (0 < param_11)) {
    pbVar6 = (byte *)(param_3 + param_11 + -1);
    local_34 = 0;
    local_38 = param_1;
    do {
      pcVar5 = (char *)(local_38 + -1);
      pbVar3 = (byte *)(param_3 + -1);
      do {
        while( true ) {
          pbVar2 = pbVar3 + 1;
          uVar4 = (param_7 * ((int)(short)(char)(&DAT_00448a93)[iVar1] *
                              (int)(short)(ushort)pbVar3[3] +
                             (int)(short)(char)(&DAT_00448a92)[iVar1] *
                             (int)(short)(ushort)pbVar3[2] +
                             (int)(short)(char)(&DAT_00448a90)[iVar1] * (int)(short)(ushort)*pbVar3
                             + (int)(short)(char)(&DAT_00448a91)[iVar1] *
                               (int)(short)(ushort)*pbVar2) + (1 << (param_6 + 5U & 0xff)) >>
                  (param_6 + 6U & 0xff)) + param_8;
          pbVar3 = pbVar2;
          if ((uVar4 & 0xffffff00) == 0) break;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = (char)((int)-uVar4 >> 0x1f);
          if (pbVar6 == pbVar2) goto LAB_001d4168;
        }
        pcVar5 = pcVar5 + 1;
        *pcVar5 = (char)uVar4;
      } while (pbVar6 != pbVar2);
LAB_001d4168:
      local_38 = local_38 + param_2;
      local_34 = local_34 + 1;
      param_3 = param_3 + param_4;
      pbVar6 = pbVar6 + param_4;
    } while (param_5 != local_34);
  }
  return;
}
