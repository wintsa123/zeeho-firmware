// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003ca968
// 地址：0x3ca968
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ca968(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = (byte *)(param_1 + 0x1f);
  do {
    pbVar2 = pbVar4 + -0x20;
    pbVar3 = param_3;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
      *pbVar2 = (byte)((int)((uint)bVar1 + ((int)(param_6 * ((uint)*pbVar3 - (uint)bVar1) + 8) >> 4)
                             + (uint)*pbVar2 + 1) >> 1);
    } while (pbVar4 != pbVar2);
    param_5 = param_5 + -1;
    param_3 = param_3 + param_4;
    pbVar4 = pbVar4 + param_2;
  } while (param_5 != 0);
  return;
}
