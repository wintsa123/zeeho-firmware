// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003a834
// 地址：0x3a834
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003a834(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int local_54;
  int local_50;
  undefined2 *local_4c;
  int local_48;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  iVar8 = param_2 + 2;
  local_4c = param_1 + 2;
  local_32 = (undefined1)((ushort)*(undefined2 *)((int)param_1 + iVar8) >> 8);
  local_33 = (undefined1)((uint)(ushort)param_1[1] + (uint)*(ushort *)((int)param_1 + param_2) >> 9)
  ;
  local_30 = (undefined1)((ushort)param_1[1] >> 8);
  local_2d = (undefined1)(*(ushort *)((int)param_1 + param_2) >> 8);
  local_34 = (undefined1)((ushort)*param_1 >> 8);
  local_54 = param_3 + 2;
  puVar9 = (ushort *)(iVar8 + (int)param_1);
  local_50 = param_5 + 1;
  local_31 = local_34;
  local_2f = local_32;
  local_2e = local_34;
  local_2c = local_32;
  local_2b = local_34;
  local_2a = local_33;
  local_29 = local_32;
  (*DAT_0006120c)(&local_34,param_3,param_5,param_4,2,2,param_6,0,6,param_8);
  local_48 = param_4 + 1;
  if (4 < param_7) {
    uVar5 = param_7 - 5U >> 1;
    puVar15 = param_1 + param_2 + 2;
    iVar6 = 2 - param_2;
    iVar7 = local_48;
    iVar17 = local_54;
    iVar18 = local_50;
    do {
      puVar12 = (ushort *)((int)puVar9 + iVar6);
      uVar1 = puVar9[1];
      iVar14 = iVar7 + 1;
      local_2d = (undefined1)(uVar1 >> 8);
      uVar4 = puVar9[2];
      uVar2 = puVar12[1];
      uVar16 = (uint)*puVar9 + (uint)uVar4;
      uVar3 = *puVar12;
      local_33 = (undefined1)
                 ((uint)puVar12[-1] + (uint)puVar9[1 - param_2] + (uint)uVar1 + (uint)uVar2 >> 10);
      uVar13 = (uint)puVar12[2] + (uint)uVar3;
      local_2a = (undefined1)((uint)puVar9[3] + (uint)uVar1 + (uint)puVar15[1] + (uint)uVar2 >> 10);
      uVar1 = *puVar15;
      puVar15 = puVar15 + 2;
      local_32 = (undefined1)
                 (*(ushort *)((int)puVar9 + iVar6 + (-2 - param_2)) + uVar16 + (uint)puVar9[iVar6]
                 >> 10);
      local_30 = (undefined1)(uVar2 >> 8);
      local_2c = (undefined1)(uVar16 >> 9);
      local_2f = (undefined1)((uint)puVar9[iVar6] + (uint)uVar4 >> 9);
      local_31 = (undefined1)(uVar13 >> 9);
      local_2b = (undefined1)((uint)*puVar15 + (uint)uVar1 + uVar13 >> 10);
      local_2e = (undefined1)((uint)uVar1 + (uint)uVar3 >> 9);
      local_29 = (undefined1)(uVar4 >> 8);
      local_34 = (undefined1)(uVar3 >> 8);
      iVar10 = iVar18 + 1;
      iVar11 = iVar17 + 2;
      (*DAT_0006120c)(&local_34,iVar17,iVar18,iVar7,2,2,param_6,0,6,param_8,iVar11,iVar10);
      puVar9 = puVar9 + 2;
      iVar7 = iVar14;
      iVar17 = iVar11;
      iVar18 = iVar10;
    } while (iVar14 != param_4 + uVar5 + 2);
    iVar7 = uVar5 + 1;
    local_48 = local_48 + iVar7;
    local_50 = local_50 + iVar7;
    local_4c = local_4c + iVar7 * 2;
    local_54 = local_54 + iVar7 * 2;
  }
  if (2 < param_7) {
    local_32 = (undefined1)((ushort)*(undefined2 *)((int)local_4c + iVar8) >> 8);
    local_34 = (undefined1)((ushort)*local_4c >> 8);
    local_33 = (undefined1)
               ((uint)(ushort)local_4c[1] + (uint)*(ushort *)((int)local_4c + param_2) >> 9);
    local_30 = (undefined1)((ushort)local_4c[1] >> 8);
    local_2d = (undefined1)(*(ushort *)((int)local_4c + param_2) >> 8);
    local_31 = local_34;
    local_2f = local_32;
    local_2e = local_34;
    local_2c = local_32;
    local_2b = local_34;
    local_2a = local_33;
    local_29 = local_32;
    (*DAT_0006120c)(&local_34,local_54,local_50,local_48,2,2,param_6,0,6,param_8);
  }
  return;
}
