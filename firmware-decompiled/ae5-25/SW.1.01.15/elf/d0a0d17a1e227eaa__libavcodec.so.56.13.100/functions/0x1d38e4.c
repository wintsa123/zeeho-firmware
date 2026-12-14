// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d38e4
// 地址：0x1d38e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d38e4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;

  iVar1 = (param_6 + -1) * 4;
  if ((0 < param_5) && (0 < param_8)) {
    iVar6 = 0;
    pbVar5 = (byte *)(param_3 + param_8 + -1);
    do {
      pcVar7 = (char *)(param_1 + -1);
      pbVar4 = (byte *)(param_3 + -1);
      do {
        while( true ) {
          pbVar3 = pbVar4 + 1;
          uVar2 = (int)(short)(char)(&DAT_00448a93)[iVar1] * (int)(short)(ushort)pbVar4[3] +
                  (int)(short)(char)(&DAT_00448a92)[iVar1] * (int)(short)(ushort)pbVar4[2] +
                  (int)(short)(char)(&DAT_00448a90)[iVar1] * (int)(short)(ushort)*pbVar4 +
                  (int)(short)(char)(&DAT_00448a91)[iVar1] * (int)(short)(ushort)*pbVar3 + 0x20 >> 6
          ;
          pbVar4 = pbVar3;
          if ((uVar2 & 0xffffff00) == 0) break;
          pcVar7 = pcVar7 + 1;
          *pcVar7 = (char)((int)-uVar2 >> 0x1f);
          if (pbVar5 == pbVar3) goto LAB_001d395c;
        }
        pcVar7 = pcVar7 + 1;
        *pcVar7 = (char)uVar2;
      } while (pbVar5 != pbVar3);
LAB_001d395c:
      iVar6 = iVar6 + 1;
      param_3 = param_3 + param_4;
      param_1 = param_1 + param_2;
      pbVar5 = pbVar5 + param_4;
    } while (param_5 != iVar6);
  }
  return;
}
