// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d84cc
// 地址：0x1d84cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d84cc(int param_1,ushort *param_2,uint param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  int iVar6;

  iVar1 = (param_5 + -1) * 0x10;
  if ((0 < param_4) && (0 < param_7)) {
    puVar5 = param_2 + param_7;
    iVar6 = 0;
    do {
      puVar4 = (undefined2 *)(param_1 + -2);
      puVar3 = param_2;
      do {
        puVar2 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = (short)((int)((uint)puVar3[4] * (int)(char)(&DAT_00448a67)[iVar1] +
                               (uint)puVar3[3] * (int)(char)(&DAT_00448a66)[iVar1] +
                               (uint)puVar3[2] * (int)(char)(&DAT_00448a65)[iVar1] +
                               (uint)*puVar2 * (int)(char)(&DAT_00448a64)[iVar1] +
                               (uint)*puVar3 * (int)(char)(&DAT_00448a63)[iVar1] +
                               (uint)puVar3[-1] * (int)(char)(&DAT_00448a62)[iVar1] +
                               (uint)puVar3[-3] * (int)(char)(&DAT_00448a60)[iVar1] +
                               (uint)puVar3[-2] * (int)(char)(&DAT_00448a61)[iVar1]) >> 1);
        puVar3 = puVar2;
      } while (puVar5 != puVar2);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0x80;
      param_2 = (ushort *)((int)param_2 + (param_3 & 0xfffffffe));
      puVar5 = (ushort *)((int)puVar5 + (param_3 & 0xfffffffe));
    } while (param_4 != iVar6);
  }
  return;
}
