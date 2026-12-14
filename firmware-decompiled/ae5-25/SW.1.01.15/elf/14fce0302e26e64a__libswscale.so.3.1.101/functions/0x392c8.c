// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000392c8
// 地址：0x392c8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000392c8(undefined2 *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  undefined2 *local_54;
  undefined1 *local_50;

  iVar10 = param_2 + 2;
  uVar4 = (undefined1)((ushort)*(undefined2 *)((int)param_1 + iVar10) >> 8);
  param_3[param_4] = uVar4;
  param_3[param_4 + 3] = uVar4;
  param_3[3] = uVar4;
  *param_3 = uVar4;
  param_3[4] = (char)((ushort)param_1[1] >> 8);
  local_50 = param_3 + 6;
  uVar4 = (undefined1)((uint)(ushort)param_1[1] + (uint)*(ushort *)((int)param_1 + param_2) >> 9);
  param_3[param_4 + 4] = uVar4;
  param_3[1] = uVar4;
  param_3[param_4 + 1] = (char)((ushort)*(undefined2 *)((int)param_1 + param_2) >> 8);
  local_54 = param_1 + 2;
  uVar4 = (undefined1)((ushort)*param_1 >> 8);
  param_3[param_4 + 2] = uVar4;
  param_3[5] = uVar4;
  param_3[2] = uVar4;
  param_3[param_4 + 5] = uVar4;
  if (4 < param_5) {
    iVar12 = 2 - param_2;
    uVar9 = param_5 - 5U >> 1;
    puVar11 = param_1 + param_2 + 2;
    puVar5 = param_3 + 0xc;
    puVar6 = (ushort *)((int)param_1 + iVar10);
    puVar8 = param_3 + param_4;
    do {
      puVar7 = (ushort *)((int)puVar6 + iVar12);
      puVar1 = puVar6 + 2;
      puVar5[-6] = (char)((uint)*puVar1 + (uint)*puVar6 +
                          (uint)*(ushort *)((int)puVar6 + iVar12 + (-2 - param_2)) +
                          (uint)puVar6[iVar12] >> 10);
      puVar2 = puVar6 + 1;
      puVar5[-5] = (char)((uint)puVar7[-1] + (uint)puVar6[1 - param_2] + (uint)*puVar2 +
                          (uint)puVar7[1] >> 10);
      puVar5[-4] = (char)(*puVar7 >> 8);
      puVar5[-3] = (char)((uint)puVar6[iVar12] + (uint)*puVar1 >> 9);
      puVar5[-2] = (char)(puVar7[1] >> 8);
      puVar5[-1] = (char)((uint)*puVar7 + (uint)puVar7[2] >> 9);
      puVar8[6] = (char)((uint)*puVar6 + (uint)*puVar1 >> 9);
      puVar8[7] = (char)(*puVar2 >> 8);
      puVar8[8] = (char)((uint)*puVar7 + (uint)*puVar11 >> 9);
      puVar8[9] = (char)(*puVar1 >> 8);
      puVar8[10] = (char)((uint)puVar6[3] + (uint)*puVar2 + (uint)puVar11[1] + (uint)puVar7[1] >> 10
                         );
      uVar3 = *puVar11;
      puVar11 = puVar11 + 2;
      puVar8[0xb] = (char)((uint)uVar3 + (uint)*puVar11 + (uint)*puVar7 + (uint)puVar7[2] >> 10);
      puVar5 = puVar5 + 6;
      puVar6 = puVar1;
      puVar8 = puVar8 + 6;
    } while (puVar1 != (ushort *)((int)param_1 + param_2 + uVar9 * 4 + 6));
    iVar12 = uVar9 + 1;
    local_50 = local_50 + iVar12 * 6;
    local_54 = local_54 + iVar12 * 2;
  }
  if (2 < param_5) {
    uVar4 = (undefined1)((ushort)*(undefined2 *)((int)local_54 + iVar10) >> 8);
    local_50[param_4] = uVar4;
    local_50[param_4 + 3] = uVar4;
    local_50[3] = uVar4;
    *local_50 = uVar4;
    local_50[4] = (char)((ushort)local_54[1] >> 8);
    uVar4 = (undefined1)
            ((uint)(ushort)local_54[1] + (uint)*(ushort *)((int)local_54 + param_2) >> 9);
    local_50[param_4 + 4] = uVar4;
    local_50[1] = uVar4;
    local_50[param_4 + 1] = (char)((ushort)*(undefined2 *)((int)local_54 + param_2) >> 8);
    uVar4 = (undefined1)((ushort)*local_54 >> 8);
    local_50[param_4 + 2] = uVar4;
    local_50[5] = uVar4;
    local_50[2] = uVar4;
    local_50[param_4 + 5] = uVar4;
  }
  return;
}
