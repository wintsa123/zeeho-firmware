// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a92、DAT_00448a93，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d35f8
// 地址：0x1d35f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d35f8(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_38;

  iVar1 = (param_6 + -1) * 4;
  if ((0 < param_4) && (0 < param_7)) {
    local_38 = 0;
    pbVar2 = (byte *)(param_2 + -1);
    do {
      psVar5 = (short *)(param_1 + -2);
      pbVar7 = pbVar2 + -param_3;
      pbVar4 = pbVar7 + param_3 * 3;
      pbVar3 = pbVar4 + -param_3;
      pbVar6 = pbVar2 + param_7;
      pbVar8 = pbVar3;
      do {
        pbVar2 = pbVar2 + 1;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar8 = pbVar8 + 1;
        psVar5 = psVar5 + 1;
        *psVar5 = (short)(char)(&DAT_00448a92)[iVar1] * (ushort)*pbVar8 +
                  (short)(char)(&DAT_00448a93)[iVar1] * (ushort)*pbVar4 +
                  (short)(char)(&DAT_00448a90)[iVar1] * (ushort)*pbVar7 +
                  (short)(char)(&DAT_00448a91)[iVar1] * (ushort)*pbVar2;
      } while (pbVar6 != pbVar2);
      param_1 = param_1 + 0x80;
      local_38 = local_38 + 1;
      pbVar2 = pbVar3;
    } while (param_4 != local_38);
  }
  return;
}
