// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe、0x3ffff。
// 名称：FUN_0015dfbc
// 地址：0x15dfbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015dfbc(undefined2 *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar9 = param_3 & 0xfffffffe;
  iVar5 = (int)param_3 >> 1;
  uVar8 = (uint)(ushort)param_1[2 - iVar5];
  uVar2 = param_1[1 - iVar5];
  uVar11 = (uint)(ushort)param_1[3 - iVar5];
  uVar6 = (uint)*param_2;
  uVar10 = (uint)param_2[2];
  uVar7 = (uint)param_2[1];
  uVar1 = param_2[3];
  *param_1 = (short)(*(ushort *)((int)param_1 - uVar9) + 2 + uVar8 + (uint)uVar2 * 2 >> 2);
  uVar3 = (undefined2)((uVar2 + uVar11 + 2 + uVar8 * 2 & 0x3ffff) >> 2);
  *(undefined2 *)((int)param_1 + (iVar5 * 4 - uVar9)) = uVar3;
  iVar4 = iVar5 * 4 - uVar9;
  param_1[1] = uVar3;
  uVar3 = (undefined2)((uVar6 + 2 + uVar8 + uVar11 * 2 & 0x3ffff) >> 2);
  *(undefined2 *)((int)param_1 + iVar5 * 2 + iVar4) = uVar3;
  *(undefined2 *)((int)param_1 + uVar9 + 2) = uVar3;
  param_1[2] = uVar3;
  uVar3 = (undefined2)((uVar7 + 2 + uVar6 * 2 + uVar11 & 0x3ffff) >> 2);
  *(undefined2 *)((int)param_1 + uVar9 * 2 + iVar4) = uVar3;
  param_1[uVar9 + 1] = uVar3;
  *(undefined2 *)((int)param_1 + uVar9 + 4) = uVar3;
  param_1[3] = uVar3;
  uVar3 = (undefined2)((uVar6 + uVar10 + 2 + uVar7 * 2 & 0x3ffff) >> 2);
  param_1[uVar9 + iVar5 + 1] = uVar3;
  param_1[iVar5 * 2 + 2] = uVar3;
  *(undefined2 *)((int)param_1 + uVar9 + 6) = uVar3;
  uVar3 = (undefined2)((uVar7 + uVar1 + 2 + uVar10 * 2 & 0x3ffff) >> 2);
  param_1[uVar9 + iVar5 + 2] = uVar3;
  param_1[uVar9 + 3] = uVar3;
  param_1[iVar5 * 3 + 3] = (short)((uint)uVar1 * 3 + uVar10 + 2 >> 2);
  return;
}
