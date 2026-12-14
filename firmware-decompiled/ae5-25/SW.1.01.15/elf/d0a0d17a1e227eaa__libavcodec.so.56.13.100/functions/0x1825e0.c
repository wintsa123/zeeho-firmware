// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x140、0x200、0xffffc000。
// 名称：FUN_001825e0
// 地址：0x1825e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001825e0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined2 *local_40;
  undefined2 *local_3c;
  ushort *local_38;
  ushort *local_34;
  int local_30;

  param_4 = param_4 >> 1;
  puVar5 = (ushort *)(param_3 + (param_5 >> 1) * -4);
  iVar3 = param_2 + 0x20;
  do {
    uVar15 = (uint)puVar5[1];
    iVar6 = iVar3 + 0x20;
    uVar10 = (uint)*puVar5;
    uVar17 = (uint)puVar5[3];
    uVar8 = (uint)puVar5[2];
    uVar4 = puVar5[5];
    uVar1 = puVar5[-1];
    uVar12 = (uint)puVar5[4];
    uVar2 = puVar5[-2];
    *(uint *)(iVar3 + -0x14) = (uVar12 + uVar17) * 0x14 + (uVar4 + uVar8) * -5 + uVar15 + puVar5[6];
    *(uint *)(iVar3 + -0x1c) = (uVar15 + uVar8) * 0x14 + (uVar10 + uVar17) * -5 + uVar1 + uVar12;
    puVar5 = puVar5 + (param_5 >> 1);
    local_30 = (uVar10 + uVar15) * 0x14 + (uVar1 + uVar8) * -5 + uVar17 + uVar2;
    *(uint *)(iVar3 + -0x18) = (uVar8 + uVar17) * 0x14 + (uVar15 + uVar12) * -5 + uVar10 + uVar4;
    *(int *)(iVar3 + -0x20) = local_30;
    iVar3 = iVar6;
  } while (param_2 + 0x140 != iVar6);
  local_3c = (undefined2 *)(param_4 * 6 + param_1);
  local_40 = (undefined2 *)(param_1 + -2);
  local_34 = local_3c + -param_4;
  piVar7 = (int *)(param_2 + -4);
  local_38 = local_34 + -param_4;
  while( true ) {
    iVar3 = piVar7[0x21];
    iVar16 = piVar7[9];
    iVar9 = piVar7[0x19];
    iVar11 = piVar7[0x11];
    iVar13 = piVar7[0x29];
    iVar6 = piVar7[0x31];
    iVar14 = piVar7[0x39];
    uVar8 = (iVar11 + iVar9) * 0x14 + (iVar16 + iVar3) * -5 + iVar13 + piVar7[1] + 0x200 >> 10;
    bVar18 = (uVar8 & 0xffffc000) != 0;
    if (bVar18) {
      uVar8 = -uVar8;
    }
    if (bVar18) {
      uVar8 = (int)uVar8 >> 0x1f & 0x3fff;
    }
    local_40 = local_40 + 1;
    *local_40 = (short)uVar8;
    uVar8 = iVar16 + iVar6 + (iVar9 + iVar3) * 0x14 + (iVar11 + iVar13) * -5 + 0x200 >> 10;
    bVar18 = (uVar8 & 0xffffc000) != 0;
    if (bVar18) {
      uVar8 = -uVar8;
    }
    uVar10 = (iVar3 + iVar13) * 0x14 + (iVar9 + iVar6) * -5 + iVar11 + iVar14 + 0x200 >> 10;
    if (bVar18) {
      uVar8 = (int)uVar8 >> 0x1f & 0x3fff;
    }
    bVar18 = (uVar10 & 0xffffc000) != 0;
    if (bVar18) {
      uVar10 = -uVar10;
    }
    *local_38 = (ushort)uVar8;
    uVar4 = (ushort)uVar10;
    if (bVar18) {
      uVar4 = (ushort)((int)uVar10 >> 0x1f) & 0x3fff;
    }
    *local_34 = uVar4;
    uVar8 = (iVar6 + iVar13) * 0x14 + (iVar3 + iVar14) * -5 + local_30 + iVar9 + 0x200 >> 10;
    if ((uVar8 & 0xffffc000) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x3fff;
    }
    *local_3c = (short)uVar8;
    if ((undefined2 *)(param_1 + 6) == local_40) break;
    local_30 = piVar7[0x42];
    piVar7 = piVar7 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  }
  return;
}
