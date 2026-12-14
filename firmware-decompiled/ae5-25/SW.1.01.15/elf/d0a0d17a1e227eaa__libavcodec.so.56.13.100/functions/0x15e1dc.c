// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe、0x1ffff、0x3ffff。
// 名称：FUN_0015e1dc
// 地址：0x15e1dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015e1dc(undefined2 *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  iVar9 = (int)param_3 >> 1;
  param_3 = param_3 & 0xfffffffe;
  uVar10 = (uint)*param_2;
  iVar7 = -param_3;
  uVar12 = (uint)(ushort)param_1[1 - iVar9];
  uVar2 = *(ushort *)((int)param_1 + iVar7);
  uVar11 = (uint)(ushort)param_1[2 - iVar9];
  iVar8 = iVar9 * 6 - param_3;
  uVar1 = param_2[2];
  uVar14 = (uint)param_2[1];
  uVar13 = (uint)(ushort)param_1[3 - iVar9];
  *param_1 = (short)(uVar2 + 1 + uVar12 >> 1);
  uVar4 = (undefined2)((uVar12 + uVar11 + 1 & 0x1ffff) >> 1);
  *(undefined2 *)((int)param_1 + (iVar9 * 6 - param_3)) = uVar4;
  param_1[1] = uVar4;
  uVar4 = (undefined2)((uVar11 + uVar13 + 1 & 0x1ffff) >> 1);
  param_1[param_3 + 1] = uVar4;
  param_1[2] = uVar4;
  uVar4 = (undefined2)((uVar10 + 1 + uVar13 & 0x1ffff) >> 1);
  param_1[iVar9 * 2 + 2] = uVar4;
  param_1[3] = uVar4;
  param_1[param_3 + 3] = (short)(uVar10 + uVar14 + 1 >> 1);
  *(short *)((int)param_1 + iVar7 + iVar8) = (short)(uVar2 + 2 + uVar11 + uVar12 * 2 >> 2);
  *(undefined2 *)((int)param_1 + iVar9 * 4 + iVar7 + iVar8) = uVar6;
  uVar6 = (undefined2)((uVar12 + uVar13 + 2 + uVar11 * 2 & 0x3ffff) >> 2);
  param_1[iVar9 + 1] = uVar6;
  param_1[param_3 + iVar9 + 1] = uVar3;
  uVar3 = (undefined2)((uVar10 + 2 + uVar11 + uVar13 * 2 & 0x3ffff) >> 2);
  param_1[iVar9 + 2] = uVar3;
  param_1[param_3 + iVar9 + 2] = uVar5;
  uVar5 = (undefined2)((uVar14 + 2 + uVar10 * 2 + uVar13 & 0x3ffff) >> 2);
  param_1[iVar9 + 3] = uVar5;
  param_1[iVar9 * 3 + 3] = (short)(uVar1 + uVar10 + 2 + uVar14 * 2 >> 2);
  return;
}
