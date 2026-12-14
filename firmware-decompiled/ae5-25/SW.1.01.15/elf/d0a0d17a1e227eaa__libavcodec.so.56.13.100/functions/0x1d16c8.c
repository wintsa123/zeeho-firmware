// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001d1716，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d16c8
// 地址：0x1d16c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d16c8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,int param_9)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  short *psVar4;
  int iVar5;
  byte *pbVar6;

  if ((0 < param_6) && (0 < param_9)) {
    iVar5 = 0;
    pbVar6 = (byte *)(param_3 + param_9 + -1);
    do {
      pbVar2 = (byte *)(param_3 + -1);
      psVar4 = (short *)(param_5 + -2);
      pcVar3 = (char *)(param_1 + -1);
      do {
        while( true ) {
          pbVar2 = pbVar2 + 1;
          psVar4 = psVar4 + 1;
          uVar1 = (int)((int)*psVar4 + (uint)*pbVar2 * 0x40 + 0x40) >> 7;
          if ((uVar1 & 0xffffff00) == 0) break;
          pcVar3 = pcVar3 + 1;
          *pcVar3 = (char)((int)-uVar1 >> 0x1f);
          if (pbVar6 == pbVar2) goto LAB_001d1716;
        }
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (char)uVar1;
      } while (pbVar6 != pbVar2);
LAB_001d1716:
      iVar5 = iVar5 + 1;
      param_3 = param_3 + param_4;
      param_1 = param_1 + param_2;
      param_5 = param_5 + 0x80;
      pbVar6 = pbVar6 + param_4;
    } while (param_6 != iVar5);
  }
  return;
}
