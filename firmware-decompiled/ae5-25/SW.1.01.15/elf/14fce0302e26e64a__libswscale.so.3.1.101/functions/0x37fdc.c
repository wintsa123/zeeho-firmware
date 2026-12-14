// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037fdc
// 地址：0x37fdc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00037fdc(ushort *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined1 uVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  ushort *local_54;
  undefined1 *local_50;

  uVar3 = (undefined1)((ushort)*(undefined2 *)((int)param_1 + param_2) >> 8);
  param_3[param_4 + 2] = uVar3;
  param_3[param_4 + 5] = uVar3;
  iVar6 = param_2 + 2;
  param_3[5] = uVar3;
  param_3[2] = uVar3;
  param_3[1] = (char)(*param_1 >> 8);
  param_3[param_4 + 4] = (char)((ushort)*(undefined2 *)((int)param_1 + iVar6) >> 8);
  local_54 = param_1 + 2;
  local_50 = param_3 + 6;
  uVar3 = (undefined1)((uint)*param_1 + (uint)*(ushort *)((int)param_1 + iVar6) >> 9);
  param_3[param_4 + 1] = uVar3;
  param_3[4] = uVar3;
  uVar3 = (undefined1)(param_1[1] >> 8);
  param_3[param_4] = uVar3;
  param_3[3] = uVar3;
  *param_3 = uVar3;
  param_3[param_4 + 3] = uVar3;
  if (4 < param_5) {
    uVar11 = param_5 - 5U >> 1;
    iVar12 = -4 - param_2;
    puVar4 = (ushort *)((int)param_1 + param_2 + 8);
    puVar7 = param_3 + 0xc;
    puVar9 = param_3 + param_4;
    puVar10 = param_1 + param_2;
    do {
      puVar1 = puVar4 + -2;
      puVar8 = (ushort *)((int)puVar4 + iVar12);
      puVar7[-4] = (char)((uint)*puVar1 + (uint)puVar4[-2 - param_2] >> 9);
      puVar7[-5] = (char)((ushort)*(undefined2 *)((int)puVar4 + iVar12) >> 8);
      puVar7[-6] = (char)((uint)puVar8[-1] + (uint)puVar8[1] >> 9);
      puVar7[-1] = (char)((uint)*puVar1 + (uint)*puVar4 + (uint)puVar4[-2 - param_2] +
                          (uint)*(ushort *)((int)puVar4 + iVar12 + (4 - param_2)) >> 10);
      puVar2 = puVar4 + -1;
      puVar7[-2] = (char)((uint)*puVar8 + (uint)*(ushort *)((int)puVar4 + iVar12 + (2 - param_2)) +
                          (uint)*puVar2 + (uint)puVar8[2] >> 10);
      puVar7[-3] = (char)(puVar8[1] >> 8);
      puVar9[8] = (char)(*puVar1 >> 8);
      puVar9[7] = (char)((uint)*puVar2 + (uint)puVar4[-3] + (uint)puVar10[2] + (uint)*puVar8 >> 10);
      puVar9[6] = (char)((uint)puVar10[3] + (uint)puVar10[1] + (uint)puVar8[-1] + (uint)puVar8[1] >>
                        10);
      puVar5 = puVar4 + 2;
      puVar9[0xb] = (char)((uint)*puVar1 + (uint)*puVar4 >> 9);
      puVar9[10] = (char)(*puVar2 >> 8);
      puVar9[9] = (char)((uint)puVar8[1] + (uint)puVar10[3] >> 9);
      puVar4 = puVar5;
      puVar7 = puVar7 + 6;
      puVar9 = puVar9 + 6;
      puVar10 = puVar10 + 2;
    } while (puVar5 != (ushort *)((int)param_1 + param_2 + uVar11 * 4 + 0xc));
    iVar12 = uVar11 + 1;
    local_50 = local_50 + iVar12 * 6;
    local_54 = local_54 + iVar12 * 2;
  }
  if (2 < param_5) {
    uVar3 = (undefined1)((ushort)*(undefined2 *)((int)local_54 + param_2) >> 8);
    local_50[param_4 + 2] = uVar3;
    local_50[param_4 + 5] = uVar3;
    local_50[5] = uVar3;
    local_50[2] = uVar3;
    local_50[1] = (char)(*local_54 >> 8);
    local_50[param_4 + 4] = (char)((ushort)*(undefined2 *)((int)local_54 + iVar6) >> 8);
    uVar3 = (undefined1)((uint)*local_54 + (uint)*(ushort *)((int)local_54 + iVar6) >> 9);
    local_50[param_4 + 1] = uVar3;
    local_50[4] = uVar3;
    uVar3 = (undefined1)(local_54[1] >> 8);
    local_50[param_4] = uVar3;
    local_50[3] = uVar3;
    *local_50 = uVar3;
    local_50[param_4 + 3] = uVar3;
  }
  return;
}
