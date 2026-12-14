// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0020bb08
// 地址：0x20bb08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020bb08(int param_1,int param_2,ushort *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;

  puVar6 = (undefined2 *)(param_1 + -2);
  iVar8 = 0;
  puVar4 = param_3;
  do {
    iVar5 = 0x1f - iVar8;
    iVar8 = iVar8 + 1;
    iVar1 = 0;
    puVar2 = puVar6;
    puVar3 = (ushort *)(param_2 + -2);
    do {
      iVar7 = 0x1f - iVar1;
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)((int)(iVar8 * (uint)param_3[0x20] +
                              iVar5 * (uint)*puVar3 +
                              iVar7 * (uint)*puVar4 + iVar1 * (uint)*(ushort *)(param_2 + 0x40) +
                             0x20) >> 6);
    } while (iVar1 != 0x20);
    puVar6 = puVar6 + param_4;
    puVar4 = puVar4 + 1;
  } while (iVar8 != 0x20);
  return;
}
