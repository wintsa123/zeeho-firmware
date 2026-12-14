// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003cb61c
// 地址：0x3cb61c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003cb61c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = (byte *)(param_3 + 0x3f);
  do {
    pbVar1 = pbVar4 + -0x40;
    pbVar3 = pbVar4 + param_4 + -0x40;
    pcVar2 = (char *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      pbVar3 = pbVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = *pbVar1 + (char)((int)(param_6 * ((uint)*pbVar3 - (uint)*pbVar1) + 8) >> 4);
    } while (pbVar4 != pbVar1);
    param_5 = param_5 + -1;
    param_1 = param_1 + param_2;
    pbVar4 = pbVar4 + param_4;
  } while (param_5 != 0);
  return;
}
