// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003cae20
// 地址：0x3cae20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003cae20(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = (byte *)(param_1 + 0x3f);
  do {
    pbVar1 = pbVar4 + -0x40;
    pbVar3 = (byte *)(param_3 + -1);
    pbVar2 = (byte *)(param_3 + param_4 + -1);
    do {
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
      pbVar1 = pbVar1 + 1;
      *pbVar1 = (byte)((int)((uint)*pbVar3 +
                             ((int)(param_6 * ((uint)*pbVar2 - (uint)*pbVar3) + 8) >> 4) +
                             (uint)*pbVar1 + 1) >> 1);
    } while (pbVar4 != pbVar1);
    param_5 = param_5 + -1;
    param_3 = param_3 + param_4;
    pbVar4 = pbVar4 + param_2;
  } while (param_5 != 0);
  return;
}
