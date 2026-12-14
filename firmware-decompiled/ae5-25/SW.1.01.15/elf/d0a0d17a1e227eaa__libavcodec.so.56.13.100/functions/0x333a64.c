// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xaab。
// 名称：FUN_00333a64
// 地址：0x333a64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00333a64(int param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;

  if ((0 < param_5) && (0 < param_4)) {
    pbVar5 = param_2 + param_4;
    iVar6 = 0;
    do {
      pbVar3 = param_2 + param_3;
      puVar7 = (undefined1 *)(param_1 + -1);
      pbVar4 = pbVar3;
      do {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = (char)((int)(((short)(ushort)*pbVar4 * 3 +
                                (short)(ushort)bVar2 * 4 +
                                (short)(ushort)bVar1 * 3 + (uint)*param_2 * 2 + 6) * 0xaab) >> 0xf);
      } while (pbVar5 != param_2);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_3;
      pbVar5 = pbVar5 + param_3;
      param_2 = pbVar3;
    } while (param_5 != iVar6);
  }
  return;
}
