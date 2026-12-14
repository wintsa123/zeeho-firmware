// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0020bd3c
// 地址：0x20bd3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020bd3c(undefined2 *param_1,ushort *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;

  puVar3 = (ushort *)(param_3 + -2);
  iVar2 = 0;
  do {
    puVar3 = puVar3 + 1;
    iVar1 = 7 - iVar2;
    iVar2 = iVar2 + 1;
    *param_1 = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                             iVar1 * (uint)*param_2 + (uint)*puVar3 * 7 + (uint)param_2[8] + 8) >> 4
                      );
    param_1[1] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[1] + (uint)*puVar3 * 6 + (uint)param_2[8] * 2 +
                              8) >> 4);
    param_1[2] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[2] + (uint)*puVar3 * 5 + (uint)param_2[8] * 3 +
                              8) >> 4);
    param_1[3] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[3] + ((uint)*puVar3 + (uint)param_2[8]) * 4 + 8
                              ) >> 4);
    param_1[4] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[4] + (uint)*puVar3 * 3 + (uint)param_2[8] * 5 +
                              8) >> 4);
    param_1[5] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[5] + (uint)param_2[8] * 6 + (uint)*puVar3 * 2 +
                              8) >> 4);
    param_1[6] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[6] + (uint)param_2[8] * 7 + (uint)*puVar3 + 8)
                        >> 4);
    param_1[7] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[7] + (uint)param_2[8] * 8 + 8) >> 4);
    param_1 = param_1 + param_4;
  } while (iVar2 != 8);
  return;
}
