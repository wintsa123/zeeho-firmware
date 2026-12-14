// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015bce8
// 地址：0x15bce8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015bce8(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  if (param_2 == 0) {
    uVar8 = (uint)*(byte *)((int)param_1 + -1);
    uVar9 = uVar8;
  }
  else {
    uVar8 = (uint)*(byte *)((int)param_1 + -1);
    uVar9 = (uint)*(byte *)((int)param_1 + ~param_4);
  }
  bVar1 = *(byte *)((int)param_1 + (param_4 - 1));
  bVar2 = *(byte *)((int)param_1 + param_4 * 2 + -1);
  bVar3 = *(byte *)((int)param_1 + param_4 * 3 + -1);
  bVar4 = *(byte *)((int)param_1 + param_4 * 4 + -1);
  bVar5 = *(byte *)((int)param_1 + param_4 * 5 + -1);
  bVar6 = *(byte *)((int)param_1 + param_4 * 6 + -1);
  bVar7 = *(byte *)((int)param_1 + param_4 * 7 + -1);
  iVar10 = ((int)(((int)((short)(ushort)bVar1 * 2 + uVar8 + (uint)bVar2 + 2) >> 2) +
                  ((int)(uVar9 + uVar8 * 2 + (uint)bVar1 + 2) >> 2) +
                  ((short)(ushort)bVar2 * 2 + (uint)bVar1 + (uint)bVar3 + 2 >> 2) +
                  ((short)(ushort)bVar3 * 2 + (uint)bVar2 + (uint)bVar4 + 2 >> 2) +
                  ((short)(ushort)bVar4 * 2 + (uint)bVar3 + (uint)bVar5 + 2 >> 2) +
                  ((short)(ushort)bVar5 * 2 + (uint)bVar4 + (uint)bVar6 + 2 >> 2) +
                  ((short)(ushort)bVar6 * 2 + (uint)bVar5 + (uint)bVar7 + 2 >> 2) +
                  ((short)(ushort)bVar7 * 3 + (uint)bVar6 + 2 >> 2) + 4) >> 3) * 0x1010101;
  *param_1 = iVar10;
  param_1[1] = iVar10;
  *(int *)((int)param_1 + param_4) = iVar10;
  *(int *)((int)param_1 + param_4 + 4) = iVar10;
  *(int *)((int)param_1 + param_4 * 2) = iVar10;
  *(int *)((int)param_1 + param_4 * 2 + 4) = iVar10;
  *(int *)((int)param_1 + param_4 * 3) = iVar10;
  *(int *)((int)param_1 + param_4 * 3 + 4) = iVar10;
  param_1[param_4] = iVar10;
  param_1[param_4 + 1] = iVar10;
  *(int *)((int)param_1 + param_4 * 5) = iVar10;
  *(int *)((int)param_1 + param_4 * 5 + 4) = iVar10;
  *(int *)((int)param_1 + param_4 * 6) = iVar10;
  *(int *)((int)param_1 + param_4 * 6 + 4) = iVar10;
  *(int *)((int)param_1 + param_4 * 7) = iVar10;
  *(int *)((int)param_1 + param_4 * 7 + 4) = iVar10;
  return;
}
