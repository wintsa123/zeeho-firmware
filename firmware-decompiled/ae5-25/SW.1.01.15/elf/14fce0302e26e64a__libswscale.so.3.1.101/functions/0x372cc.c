// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000372cc
// 地址：0x372cc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000372cc(ushort *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1 uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort *local_54;
  undefined1 *local_50;

  uVar4 = (undefined1)*(undefined2 *)((int)param_1 + param_2);
  param_3[param_4] = uVar4;
  param_3[param_4 + 3] = uVar4;
  param_3[3] = uVar4;
  iVar11 = param_2 + 2;
  *param_3 = uVar4;
  param_3[1] = (char)*param_1;
  local_54 = param_1 + 2;
  param_3[param_4 + 4] = (char)*(undefined2 *)((int)param_1 + iVar11);
  local_50 = param_3 + 6;
  uVar4 = (undefined1)
          (((*(ushort *)((int)param_1 + iVar11) & 0xff) << 8 |
           (uint)(*(ushort *)((int)param_1 + iVar11) >> 8)) +
           ((*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8)) >> 9);
  param_3[param_4 + 1] = uVar4;
  param_3[4] = uVar4;
  uVar4 = (undefined1)param_1[1];
  param_3[param_4 + 2] = uVar4;
  param_3[5] = uVar4;
  param_3[2] = uVar4;
  param_3[param_4 + 5] = uVar4;
  if (4 < param_5) {
    uVar12 = param_5 - 5U >> 1;
    iVar13 = -4 - param_2;
    puVar6 = (ushort *)((int)param_1 + param_2 + 8);
    puVar8 = param_3 + param_4;
    puVar9 = param_3 + 0xc;
    puVar5 = param_1 + param_2;
    do {
      puVar1 = puVar6 + -2;
      puVar10 = (ushort *)((int)puVar6 + iVar13);
      puVar9[-6] = (char)(((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) +
                          ((puVar6[-2 - param_2] & 0xff) << 8 | (uint)(puVar6[-2 - param_2] >> 8))
                         >> 9);
      puVar9[-5] = (char)*(undefined2 *)((int)puVar6 + iVar13);
      puVar9[-4] = (char)(((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8)) +
                          ((puVar10[-1] & 0xff) << 8 | (uint)(puVar10[-1] >> 8)) >> 9);
      uVar3 = *(ushort *)((int)puVar6 + iVar13 + (4 - param_2));
      puVar9[-3] = (char)(((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) +
                          ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) +
                          ((puVar6[-2 - param_2] & 0xff) << 8 | (uint)(puVar6[-2 - param_2] >> 8)) +
                          ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) >> 10);
      uVar3 = *(ushort *)((int)puVar6 + iVar13 + (2 - param_2));
      puVar2 = puVar6 + -1;
      puVar9[-2] = (char)(((*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8)) +
                          ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                          ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) +
                          ((puVar10[2] & 0xff) << 8 | (uint)(puVar10[2] >> 8)) >> 10);
      puVar9[-1] = (char)puVar10[1];
      puVar8[6] = (char)*puVar1;
      uVar3 = puVar5[2];
      puVar8[7] = (char)(((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) +
                         ((puVar6[-3] & 0xff) << 8 | (uint)(puVar6[-3] >> 8)) +
                         ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                         ((*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8)) >> 10);
      uVar3 = puVar5[3];
      puVar8[8] = (char)(((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                         ((puVar5[1] & 0xff) << 8 | (uint)(puVar5[1] >> 8)) +
                         ((puVar10[-1] & 0xff) << 8 | (uint)(puVar10[-1] >> 8)) +
                         ((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8)) >> 10);
      puVar7 = puVar6 + 2;
      puVar8[9] = (char)(((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) +
                         ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) >> 9);
      puVar8[10] = (char)*puVar2;
      uVar3 = puVar5[3];
      puVar8[0xb] = (char)(((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                           ((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8)) >> 9);
      puVar6 = puVar7;
      puVar8 = puVar8 + 6;
      puVar9 = puVar9 + 6;
      puVar5 = puVar5 + 2;
    } while (puVar7 != (ushort *)((int)param_1 + param_2 + uVar12 * 4 + 0xc));
    iVar13 = uVar12 + 1;
    local_50 = local_50 + iVar13 * 6;
    local_54 = local_54 + iVar13 * 2;
  }
  if (2 < param_5) {
    uVar4 = (undefined1)*(undefined2 *)((int)local_54 + param_2);
    local_50[param_4] = uVar4;
    local_50[param_4 + 3] = uVar4;
    local_50[3] = uVar4;
    *local_50 = uVar4;
    local_50[1] = (char)*local_54;
    local_50[param_4 + 4] = (char)*(undefined2 *)((int)local_54 + iVar11);
    uVar4 = (undefined1)
            (((*(ushort *)((int)local_54 + iVar11) & 0xff) << 8 |
             (uint)(*(ushort *)((int)local_54 + iVar11) >> 8)) +
             ((*local_54 & 0xff) << 8 | (uint)(*local_54 >> 8)) >> 9);
    local_50[param_4 + 1] = uVar4;
    local_50[4] = uVar4;
    uVar4 = (undefined1)local_54[1];
    local_50[param_4 + 2] = uVar4;
    local_50[5] = uVar4;
    local_50[2] = uVar4;
    local_50[param_4 + 5] = uVar4;
  }
  return;
}
