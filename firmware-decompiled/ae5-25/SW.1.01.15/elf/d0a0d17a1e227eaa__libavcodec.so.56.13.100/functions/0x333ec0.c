// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xaab。
// 名称：FUN_00333ec0
// 地址：0x333ec0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00333ec0(int param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;

  if ((0 < param_5) && (0 < param_4)) {
    iVar6 = 0;
    pbVar5 = (byte *)(param_1 + param_4 + -1);
    do {
      pbVar3 = param_2 + param_3;
      pbVar4 = (byte *)(param_1 + -1);
      pbVar7 = pbVar3;
      do {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        bVar2 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = (byte)((int)((uint)*pbVar4 +
                               (((short)(ushort)*pbVar7 * 3 +
                                 (short)(ushort)bVar2 * 2 +
                                 (short)(ushort)bVar1 * 3 + (uint)*param_2 * 4 + 6) * 0xaab >> 0xf)
                              + 1) >> 1);
      } while (pbVar5 != pbVar4);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_3;
      pbVar5 = pbVar5 + param_3;
      param_2 = pbVar3;
    } while (param_5 != iVar6);
  }
  return;
}
