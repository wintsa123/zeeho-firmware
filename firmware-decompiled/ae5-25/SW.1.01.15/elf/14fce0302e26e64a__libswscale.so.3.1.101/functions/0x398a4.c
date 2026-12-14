// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000398a4
// 地址：0x398a4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000398a4(undefined2 *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  undefined2 *local_54;
  undefined1 *local_50;

  iVar9 = param_2 + 2;
  uVar4 = (undefined1)*(undefined2 *)((int)param_1 + iVar9);
  param_3[param_4] = uVar4;
  param_3[param_4 + 3] = uVar4;
  param_3[3] = uVar4;
  *param_3 = uVar4;
  param_3[4] = (char)param_1[1];
  local_50 = param_3 + 6;
  uVar4 = (undefined1)
          (((*(ushort *)((int)param_1 + param_2) & 0xff) << 8 |
           (uint)(*(ushort *)((int)param_1 + param_2) >> 8)) +
           (((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8)) >> 9);
  param_3[param_4 + 4] = uVar4;
  param_3[1] = uVar4;
  param_3[param_4 + 1] = (char)*(undefined2 *)((int)param_1 + param_2);
  local_54 = param_1 + 2;
  uVar4 = (undefined1)*param_1;
  param_3[param_4 + 2] = uVar4;
  param_3[5] = uVar4;
  param_3[2] = uVar4;
  param_3[param_4 + 5] = uVar4;
  if (4 < param_5) {
    iVar11 = 2 - param_2;
    uVar10 = param_5 - 5U >> 1;
    puVar12 = param_1 + param_2 + 2;
    puVar5 = param_3 + param_4;
    puVar6 = param_3 + 0xc;
    puVar8 = (ushort *)((int)param_1 + iVar9);
    do {
      puVar7 = (ushort *)((int)puVar8 + iVar11);
      puVar1 = puVar8 + 2;
      uVar3 = *(ushort *)((int)puVar8 + iVar11 + (-2 - param_2));
      puVar6[-6] = (char)(((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) +
                          ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) +
                          ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                          ((puVar8[iVar11] & 0xff) << 8 | (uint)(puVar8[iVar11] >> 8)) >> 10);
      puVar2 = puVar8 + 1;
      puVar6[-5] = (char)(((puVar7[-1] & 0xff) << 8 | (uint)(puVar7[-1] >> 8)) +
                          ((puVar8[1 - param_2] & 0xff) << 8 | (uint)(puVar8[1 - param_2] >> 8)) +
                          ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) +
                          ((puVar7[1] & 0xff) << 8 | (uint)(puVar7[1] >> 8)) >> 10);
      puVar6[-4] = (char)*puVar7;
      puVar6[-3] = (char)(((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) +
                          ((puVar8[iVar11] & 0xff) << 8 | (uint)(puVar8[iVar11] >> 8)) >> 9);
      puVar6[-2] = (char)puVar7[1];
      puVar6[-1] = (char)(((puVar7[2] & 0xff) << 8 | (uint)(puVar7[2] >> 8)) +
                          ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) >> 9);
      puVar5[6] = (char)(((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) +
                         ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) >> 9);
      puVar5[7] = (char)*puVar2;
      puVar5[8] = (char)(((*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8)) +
                         ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) >> 9);
      puVar5[9] = (char)*puVar1;
      puVar5[10] = (char)(((puVar8[3] & 0xff) << 8 | (uint)(puVar8[3] >> 8)) +
                          ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) +
                          ((puVar12[1] & 0xff) << 8 | (uint)(puVar12[1] >> 8)) +
                          ((puVar7[1] & 0xff) << 8 | (uint)(puVar7[1] >> 8)) >> 10);
      uVar3 = *puVar12;
      puVar12 = puVar12 + 2;
      puVar5[0xb] = (char)(((*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8)) +
                           ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                           ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) +
                           ((puVar7[2] & 0xff) << 8 | (uint)(puVar7[2] >> 8)) >> 10);
      puVar5 = puVar5 + 6;
      puVar6 = puVar6 + 6;
      puVar8 = puVar1;
    } while ((ushort *)((int)param_1 + param_2 + uVar10 * 4 + 6) != puVar1);
    iVar11 = uVar10 + 1;
    local_50 = local_50 + iVar11 * 6;
    local_54 = local_54 + iVar11 * 2;
  }
  if (2 < param_5) {
    uVar4 = (undefined1)*(undefined2 *)((int)local_54 + iVar9);
    local_50[param_4] = uVar4;
    local_50[param_4 + 3] = uVar4;
    local_50[3] = uVar4;
    *local_50 = uVar4;
    local_50[4] = (char)local_54[1];
    uVar4 = (undefined1)
            (((*(ushort *)((int)local_54 + param_2) & 0xff) << 8 |
             (uint)(*(ushort *)((int)local_54 + param_2) >> 8)) +
             (((ushort)local_54[1] & 0xff) << 8 | (uint)((ushort)local_54[1] >> 8)) >> 9);
    local_50[param_4 + 4] = uVar4;
    local_50[1] = uVar4;
    local_50[param_4 + 1] = (char)*(undefined2 *)((int)local_54 + param_2);
    uVar4 = (undefined1)*local_54;
    local_50[param_4 + 2] = uVar4;
    local_50[5] = uVar4;
    local_50[2] = uVar4;
    local_50[param_4 + 5] = uVar4;
  }
  return;
}
