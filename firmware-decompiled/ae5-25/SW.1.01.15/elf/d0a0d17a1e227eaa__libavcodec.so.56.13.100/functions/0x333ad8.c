// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2ab。
// 名称：FUN_00333ad8
// 地址：0x333ad8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00333ad8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;

  if ((0 < param_5) && (0 < param_4)) {
    pbVar5 = (byte *)(param_2 + param_4 + -1);
    iVar4 = 0;
    do {
      pbVar1 = (byte *)(param_2 + -1);
      pbVar3 = (byte *)(param_2 + param_3 + -1);
      puVar2 = (undefined1 *)(param_1 + -1);
      do {
        pbVar1 = pbVar1 + 1;
        pbVar3 = pbVar3 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = (char)((int)(((short)(ushort)*pbVar3 * 2 + (uint)*pbVar1) * 0x2ab + 0x2ab) >> 0xb)
        ;
      } while (pbVar5 != pbVar1);
      iVar4 = iVar4 + 1;
      param_2 = param_2 + param_3;
      param_1 = param_1 + param_3;
      pbVar5 = pbVar5 + param_3;
    } while (param_5 != iVar4);
  }
  return;
}
