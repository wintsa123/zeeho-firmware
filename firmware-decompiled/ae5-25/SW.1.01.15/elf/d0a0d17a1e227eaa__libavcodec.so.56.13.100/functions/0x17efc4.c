// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff。
// 名称：FUN_0017efc4
// 地址：0x17efc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017efc4(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  ushort *local_54;
  ushort *local_50;
  ushort *local_4c;
  ushort *local_48;
  ushort *local_44;
  ushort *local_40;
  ushort *local_3c;
  ushort *local_34;

  param_3 = param_3 >> 1;
  local_34 = (ushort *)(param_3 * 0xe + param_1);
  local_3c = (ushort *)(param_1 + -2);
  local_40 = local_34 + -param_3;
  local_44 = local_40 + -param_3;
  local_48 = local_44 + -param_3;
  local_4c = local_48 + -param_3;
  puVar13 = (ushort *)(param_2 + -2);
  local_54 = local_4c + -param_3 + -param_3;
  local_50 = local_4c + -param_3;
  do {
    while( true ) {
      uVar4 = puVar13[-0xf];
      puVar1 = puVar13 + 1;
      uVar15 = (uint)*puVar1;
      local_3c = local_3c + 1;
      uVar12 = (uint)puVar13[0x21];
      uVar14 = (uint)puVar13[0x11];
      uVar11 = (uint)puVar13[0x31];
      uVar6 = (uint)puVar13[0x51];
      uVar5 = (uint)puVar13[0x41];
      uVar10 = (uint)puVar13[0x81];
      uVar7 = (uint)puVar13[0x61];
      uVar9 = (int)((uVar15 + uVar14) * 0x14 + (uVar4 + uVar12) * -5 + puVar13[-0x1f] + uVar11 +
                   0x10) >> 5;
      uVar2 = puVar13[0x91];
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      uVar8 = (uint)puVar13[0x71];
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar3 = puVar13[0xa1];
      if (bVar16) {
        uVar9 = uVar9 & 0x3fff;
      }
      *local_3c = (ushort)(uVar9 + *local_3c + 1 >> 1);
      uVar9 = (int)(uVar4 + uVar5 + (uVar14 + uVar12) * 0x14 + (uVar15 + uVar11) * -5 + 0x10) >> 5;
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      if (bVar16) {
        uVar9 = uVar9 & 0x3fff;
      }
      *local_54 = (ushort)(*local_54 + 1 + uVar9 >> 1);
      uVar9 = (int)(uVar15 + uVar6 + (uVar12 + uVar11) * 0x14 + (uVar14 + uVar5) * -5 + 0x10) >> 5;
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f & 0x3fff;
      }
      *local_50 = (ushort)(*local_50 + 1 + uVar9 >> 1);
      uVar9 = (int)(uVar14 + uVar7 + (uVar11 + uVar5) * 0x14 + (uVar12 + uVar6) * -5 + 0x10) >> 5;
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      if (bVar16) {
        uVar9 = uVar9 & 0x3fff;
      }
      *local_4c = (ushort)(*local_4c + 1 + uVar9 >> 1);
      uVar9 = (int)(uVar12 + uVar8 + (uVar6 + uVar5) * 0x14 + (uVar11 + uVar7) * -5 + 0x10) >> 5;
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      if (bVar16) {
        uVar9 = uVar9 & 0x3fff;
      }
      *local_48 = (ushort)(*local_48 + 1 + uVar9 >> 1);
      uVar9 = (int)(uVar11 + uVar10 + (uVar7 + uVar6) * 0x14 + (uVar5 + uVar8) * -5 + 0x10) >> 5;
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      if (bVar16) {
        uVar9 = uVar9 & 0x3fff;
      }
      *local_44 = (ushort)(*local_44 + 1 + uVar9 >> 1);
      uVar9 = (int)((uVar7 + uVar8) * 0x14 + (uVar6 + uVar10) * -5 + uVar5 + uVar2 + 0x10) >> 5;
      bVar16 = (uVar9 & 0xffffc000) != 0;
      if (bVar16) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      if (bVar16) {
        uVar9 = uVar9 & 0x3fff;
      }
      *local_40 = (ushort)(uVar9 + *local_40 + 1 >> 1);
      uVar9 = (int)((uVar8 + uVar10) * 0x14 + (uVar7 + uVar2) * -5 + uVar6 + uVar3 + 0x10) >> 5;
      puVar13 = puVar1;
      if ((uVar9 & 0xffffc000) == 0) break;
      *local_34 = (ushort)(((int)-uVar9 >> 0x1f & 0x3fffU) + *local_34 + 1 >> 1);
      local_54 = local_54 + 1;
      local_50 = local_50 + 1;
      local_4c = local_4c + 1;
      local_48 = local_48 + 1;
      local_44 = local_44 + 1;
      local_40 = local_40 + 1;
      local_34 = local_34 + 1;
      if ((ushort *)(param_2 + 0xe) == puVar1) {
        return;
      }
    }
    *local_34 = (ushort)(uVar9 + *local_34 + 1 >> 1);
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_34 = local_34 + 1;
  } while ((ushort *)(param_2 + 0xe) != puVar1);
  return;
}
