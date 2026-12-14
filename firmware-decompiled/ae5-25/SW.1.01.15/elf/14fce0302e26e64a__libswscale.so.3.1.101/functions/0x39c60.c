// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039c60
// 地址：0x39c60
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00039c60(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *local_80;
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

  uVar4 = *(ushort *)((int)param_1 + param_2);
  uVar3 = param_1[1];
  iVar17 = param_2 + 2;
  local_4c = param_1 + 2;
  local_30 = (undefined1)uVar3;
  local_2d = (undefined1)uVar4;
  local_32 = (undefined1)*param_1;
  local_33 = (undefined1)
             (((uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8)) +
              ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) >> 9);
  local_34 = (undefined1)*(undefined2 *)((int)param_1 + iVar17);
  local_54 = param_3 + 2;
  puVar22 = (ushort *)((int)param_1 + iVar17);
  local_50 = param_5 + 1;
  local_31 = local_34;
  local_2f = local_32;
  local_2e = local_34;
  local_2c = local_32;
  local_2b = local_34;
  local_2a = local_33;
  local_29 = local_32;
  (*DAT_0006120c)(&local_34);
  local_48 = param_4 + 1;
  if (4 < param_7) {
    uVar12 = param_7 - 5U >> 1;
    iVar14 = 2 - param_2;
    iVar15 = local_54;
    iVar24 = local_48;
    iVar26 = local_50;
    local_80 = param_1 + param_2 + 2;
    do {
      uVar6 = puVar22[3];
      puVar13 = (ushort *)((int)puVar22 + iVar14);
      puVar2 = puVar22 + (1 - param_2);
      uVar7 = puVar22[1];
      uVar5 = *(ushort *)((int)puVar22 + iVar14 + (-2 - param_2));
      uVar3 = puVar13[1];
      uVar4 = *puVar13;
      puVar1 = puVar22 + iVar14;
      uVar8 = *puVar22;
      uVar9 = local_80[2];
      puVar22 = puVar22 + 2;
      uVar10 = *puVar22;
      local_33 = (undefined1)
                 (((puVar13[-1] & 0xff) << 8 | (uint)(puVar13[-1] >> 8)) +
                  ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) +
                  ((uint)uVar7 << 8 & 0xffff | (uint)(uVar7 >> 8)) +
                  ((uint)uVar3 << 8 & 0xffff | (uint)(uVar3 >> 8)) >> 10);
      local_2d = (undefined1)uVar7;
      local_30 = (undefined1)uVar3;
      uVar11 = uVar10 << 8 | uVar10 >> 8;
      uVar21 = ((uVar8 & 0xff) << 8 | (uint)(uVar8 >> 8)) + (uint)uVar11;
      uVar23 = (*local_80 & 0xff) << 8 | (uint)(*local_80 >> 8);
      local_2a = (undefined1)
                 (((uVar6 & 0xff) << 8 | (uint)(uVar6 >> 8)) +
                  ((uint)uVar7 << 8 & 0xffff | (uint)(uVar7 >> 8)) +
                  ((local_80[1] & 0xff) << 8 | (uint)(local_80[1] >> 8)) +
                  ((uint)uVar3 << 8 & 0xffff | (uint)(uVar3 >> 8)) >> 10);
      uVar3 = uVar4 << 8 | uVar4 >> 8;
      uVar20 = ((puVar13[2] & 0xff) << 8 | (uint)(puVar13[2] >> 8)) + (uint)uVar3;
      uVar7 = *puVar1 << 8 | *puVar1 >> 8;
      local_2c = (undefined1)(uVar23 + uVar3 >> 9);
      local_31 = (undefined1)((uint)uVar11 + (uint)uVar7 >> 9);
      local_32 = (undefined1)uVar4;
      local_34 = (undefined1)
                 (uVar21 + ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) + (uint)uVar7 >> 10);
      local_29 = (undefined1)(uVar23 + ((uVar9 & 0xff) << 8 | (uint)(uVar9 >> 8)) + uVar20 >> 10);
      local_2f = (undefined1)(uVar20 >> 9);
      iVar16 = iVar24 + 1;
      local_2e = (undefined1)(uVar21 >> 9);
      local_2b = (undefined1)uVar10;
      iVar18 = iVar26 + 1;
      iVar19 = iVar15 + 2;
      iVar25 = iVar16;
      (*DAT_0006120c)(&local_34,iVar15,iVar26,iVar24,2,2,param_6,0,6,param_8,(uint)uVar6,iVar19,
                      iVar16,iVar18);
      iVar15 = iVar19;
      iVar24 = iVar25;
      iVar26 = iVar18;
      local_80 = local_80 + 2;
    } while (iVar16 != param_4 + uVar12 + 2);
    iVar15 = uVar12 + 1;
    local_48 = local_48 + iVar15;
    local_50 = local_50 + iVar15;
    local_4c = local_4c + iVar15 * 2;
    local_54 = local_54 + iVar15 * 2;
  }
  if (2 < param_7) {
    uVar3 = local_4c[1];
    uVar4 = *(ushort *)((int)local_4c + param_2);
    local_34 = (undefined1)*(undefined2 *)((int)local_4c + iVar17);
    local_32 = (undefined1)*local_4c;
    local_30 = (undefined1)uVar3;
    local_33 = (undefined1)
               (((uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8)) +
                ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) >> 9);
    local_2d = (undefined1)uVar4;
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
