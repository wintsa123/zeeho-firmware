// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001eec80
// 地址：0x1eec80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001eec80(undefined2 *param_1,ushort *param_2,ushort *param_3,int param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  ushort *puVar3;
  ushort *puVar2;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;

  iVar6 = 1 << (param_5 & 0xff);
  if (iVar6 < 1) {
    uVar10 = iVar6 >> (param_5 + 1 & 0xff);
  }
  else {
    puVar4 = param_2 + -1;
    iVar1 = iVar6;
    puVar2 = param_3;
    do {
      puVar3 = puVar2 + 1;
      puVar4 = puVar4 + 1;
      iVar1 = iVar1 + (uint)*puVar4 + (uint)*puVar2;
      puVar2 = puVar3;
    } while (puVar3 != (ushort *)((2 << (param_5 & 0xff)) + (int)param_3));
    iVar5 = 0;
    uVar10 = iVar1 >> (param_5 + 1 & 0xff);
    iVar1 = 0;
    do {
      piVar8 = (int *)(param_1 + iVar5);
      do {
        *piVar8 = uVar10 * 0x10001;
        piVar9 = piVar8 + 2;
        piVar8[1] = (((uVar10 * 0x10001 >> 0x10) +
                     ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10 * 0x10000,uVar10)) * 0x10000 |
                    uVar10 * 0x10001 >> 0x10) +
                    ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10 * 0x10000,uVar10);
        piVar8 = piVar9;
      } while ((int *)(param_1 + (iVar6 - 1U & 0xfffffffc) + iVar5 + 4) != piVar9);
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + param_4;
    } while (iVar6 != iVar1);
  }
  bVar11 = iVar6 == 0x1f;
  if (iVar6 < 0x20) {
    bVar11 = param_6 == 0;
  }
  if ((bVar11) &&
     (*param_1 = (short)((int)((uint)*param_3 + uVar10 * 2 + (uint)*param_2 + 2) >> 2), 1 < iVar6))
  {
    iVar6 = uVar10 * 3;
    iVar1 = 2 << (param_5 & 0xff);
    puVar4 = param_2 + 1;
    puVar7 = param_1;
    do {
      puVar2 = puVar4 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (short)((int)((uint)*puVar4 + iVar6 + 2) >> 2);
      puVar4 = puVar2;
    } while ((ushort *)((int)param_2 + iVar1) != puVar2);
    if (param_4 == 1) {
      puVar4 = param_3 + 1;
      do {
        puVar2 = puVar4 + 1;
        param_1 = param_1 + 1;
        *param_1 = (short)((int)((uint)*puVar4 + iVar6 + 2) >> 2);
        puVar4 = puVar2;
      } while ((ushort *)((int)param_3 + iVar1) != puVar2);
    }
    else {
      puVar4 = param_3 + 1;
      do {
        param_1 = param_1 + param_4;
        puVar2 = puVar4 + 1;
        *param_1 = (short)((int)((uint)*puVar4 + iVar6 + 2) >> 2);
        puVar4 = puVar2;
      } while ((ushort *)((int)param_3 + iVar1) != puVar2);
    }
  }
  return;
}
