// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_001ee960
// 地址：0x1ee960
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ee960(undefined2 *param_1,ushort *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;

  puVar3 = (ushort *)(param_3 + -2);
  iVar2 = 0;
  do {
    puVar3 = puVar3 + 1;
    iVar1 = 0xf - iVar2;
    iVar2 = iVar2 + 1;
    *param_1 = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                             iVar1 * (uint)*param_2 + (uint)*puVar3 * 0xf + (uint)param_2[0x10] +
                            0x10) >> 5);
    param_1[1] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[1] +
                               (uint)*puVar3 * 0xe + (uint)param_2[0x10] * 2 + 0x10) >> 5);
    param_1[2] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[2] +
                               (uint)*puVar3 * 0xd + (uint)param_2[0x10] * 3 + 0x10) >> 5);
    param_1[3] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[3] +
                               (uint)*puVar3 * 0xc + (uint)param_2[0x10] * 4 + 0x10) >> 5);
    param_1[4] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[4] +
                               (uint)*puVar3 * 0xb + (uint)param_2[0x10] * 5 + 0x10) >> 5);
    param_1[5] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[5] +
                               (uint)*puVar3 * 10 + (uint)param_2[0x10] * 6 + 0x10) >> 5);
    param_1[6] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[6] +
                               (uint)param_2[0x10] * 7 + (uint)*puVar3 * 9 + 0x10) >> 5);
    param_1[7] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[7] + ((uint)*puVar3 + (uint)param_2[0x10]) * 8
                              + 0x10) >> 5);
    param_1[8] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[8] +
                               (uint)param_2[0x10] * 9 + (uint)*puVar3 * 7 + 0x10) >> 5);
    param_1[9] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                               iVar1 * (uint)param_2[9] +
                               (uint)*puVar3 * 6 + (uint)param_2[0x10] * 10 + 0x10) >> 5);
    param_1[10] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                                iVar1 * (uint)param_2[10] +
                                (uint)param_2[0x10] * 0xb + (uint)*puVar3 * 5 + 0x10) >> 5);
    param_1[0xb] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                                 iVar1 * (uint)param_2[0xb] +
                                 (uint)param_2[0x10] * 0xc + (uint)*puVar3 * 4 + 0x10) >> 5);
    param_1[0xc] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                                 iVar1 * (uint)param_2[0xc] +
                                 (uint)param_2[0x10] * 0xd + (uint)*puVar3 * 3 + 0x10) >> 5);
    param_1[0xd] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                                 iVar1 * (uint)param_2[0xd] +
                                 (uint)param_2[0x10] * 0xe + (uint)*puVar3 * 2 + 0x10) >> 5);
    param_1[0xe] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                                 iVar1 * (uint)param_2[0xe] +
                                 (uint)param_2[0x10] * 0xf + (uint)*puVar3 + 0x10) >> 5);
    param_1[0xf] = (short)((int)(iVar2 * (uint)*(ushort *)(param_3 + 0x20) +
                                 iVar1 * (uint)param_2[0xf] + (uint)param_2[0x10] * 0x10 + 0x10) >>
                          5);
    param_1 = param_1 + param_4;
  } while (iVar2 != 0x10);
  return;
}
