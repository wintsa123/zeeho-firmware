// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 DAT_0043b650、LAB_002ec280_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_002ec52c
// 地址：0x2ec52c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ec52c(int param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined2 *local_70;
  undefined2 local_5c;
  undefined2 local_5a;
  ushort local_58 [5];
  undefined2 local_4e;
  int local_4c;
  int local_48 [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = __stack_chk_guard;
  iVar13 = 0;
  iVar12 = 0x8000;
  local_80 = 0x8000;
  local_84 = 0x8000;
  local_88 = 0x8000;
  local_8c = 0x8000;
  local_2c = __stack_chk_guard;
  iVar8 = 0x8000;
  local_90 = 0x8000;
  local_7c = 0x8000;
  iVar14 = param_2;
  puVar6 = &DAT_0043b650;
  do {
    iVar11 = iVar13 * 2;
    psVar1 = &DAT_0043b650 + iVar13;
    iVar13 = iVar13 + 0x10;
    local_90 = (int)*(short *)(iVar14 + 2) * (int)(short)puVar6[1] +
               (int)*(short *)(param_2 + iVar11) * (int)*psVar1 + local_90;
    uVar10 = (int)*(short *)(iVar14 + 6) * (int)(short)puVar6[3] +
             (int)*(short *)(iVar14 + 4) * (int)(short)puVar6[2] + local_8c;
    iVar11 = (int)*(short *)(iVar14 + 10) * (int)(short)puVar6[5] +
             (int)*(short *)(iVar14 + 8) * (int)(short)puVar6[4] + local_88;
    iVar8 = (int)*(short *)(iVar14 + 0xe) * (int)(short)puVar6[7] +
            (int)*(short *)(iVar14 + 0xc) * (int)(short)puVar6[6] + iVar8;
    local_84 = (int)*(short *)(iVar14 + 0x12) * (int)(short)puVar6[9] +
               (int)*(short *)(iVar14 + 0x10) * (int)(short)puVar6[8] + local_84;
    iVar12 = (int)*(short *)(iVar14 + 0x16) * (int)(short)puVar6[0xb] +
             (int)*(short *)(iVar14 + 0x14) * (int)(short)puVar6[10] + iVar12;
    local_80 = (int)*(short *)(iVar14 + 0x1a) * (int)(short)puVar6[0xd] +
               (int)*(short *)(iVar14 + 0x18) * (int)(short)puVar6[0xc] + local_80;
    local_7c = (int)*(short *)(iVar14 + 0x1e) * (int)(short)puVar6[0xf] +
               (int)*(short *)(iVar14 + 0x1c) * (int)(short)puVar6[0xe] + local_7c;
    iVar14 = iVar14 + 0x20;
    puVar6 = puVar6 + 0x10;
    local_8c = uVar10;
    local_88 = iVar11;
  } while (iVar13 != 0x50);
  local_30 = 0;
  local_58[1] = (short)((uint)iVar8 >> 0x10);
  uVar15 = local_90 >> 0x10;
  local_34 = 0;
  local_48[1] = 0;
  local_48[0] = 0;
  iVar14 = 0;
  local_5c = (undefined2)(local_90 >> 0x10);
  uVar9 = uVar10 >> 0x10;
  local_8c = 0;
  local_5a = (undefined2)(uVar10 >> 0x10);
  local_88 = 0;
  local_58[3] = (short)((uint)iVar12 >> 0x10);
  local_58[0] = (short)((uint)iVar11 >> 0x10);
  local_90 = 0;
  local_4e = (short)((uint)local_7c >> 0x10);
  local_58[2] = (short)((uint)local_84 >> 0x10);
  local_38 = 0;
  local_58[4] = (short)((uint)local_80 >> 0x10);
  puVar6 = &DAT_0043b650;
  local_70 = &local_5c;
  while( true ) {
    local_90 = local_90 + 1;
    sVar2 = (short)uVar15;
    sVar3 = (short)uVar9;
    local_8c = (int)sVar3 * (int)(short)puVar6[0x57] +
               (int)sVar2 * (int)(short)puVar6[0x56] + local_8c;
    iVar14 = (int)sVar3 * (int)(short)puVar6[0x51] + (int)sVar2 * (int)(short)puVar6[0x50] + iVar14;
    local_88 = (int)sVar3 * (int)(short)puVar6[0x59] +
               (int)sVar2 * (int)(short)puVar6[0x58] + local_88;
    local_48[0] = (int)sVar3 * (int)(short)puVar6[0x53] +
                  (int)sVar2 * (int)(short)puVar6[0x52] + local_48[0];
    local_38 = (int)sVar3 * (int)(short)puVar6[0x5b] +
               (int)sVar2 * (int)(short)puVar6[0x5a] + local_38;
    local_30 = (int)sVar3 * (int)(short)puVar6[0x5f] +
               (int)sVar2 * (int)(short)puVar6[0x5e] + local_30;
    local_48[1] = (int)sVar3 * (int)(short)puVar6[0x55] +
                  (int)sVar2 * (int)(short)puVar6[0x54] + local_48[1];
    local_34 = (int)sVar3 * (int)(short)puVar6[0x5d] +
               (int)sVar2 * (int)(short)puVar6[0x5c] + local_34;
    if (local_90 == 4) break;
    uVar15 = (uint)(ushort)local_70[2];
    uVar9 = (uint)(ushort)local_70[3];
    puVar6 = puVar6 + 0x10;
    local_70 = local_70 + 2;
  }
  piVar5 = &local_4c;
  local_48[2] = local_8c;
  piVar7 = (int *)(param_3 + -4);
  local_4c = iVar14;
  local_48[3] = local_88;
  while( true ) {
    piVar7 = piVar7 + 1;
    *piVar7 = iVar14;
    if (piVar7 == (int *)(param_3 + 0x1c)) break;
    piVar5 = piVar5 + 1;
    iVar14 = *piVar5;
  }
  bVar16 = iVar4 != __stack_chk_guard;
  *(undefined1 **)(param_1 + 0x534) = &LAB_002ec280_1;
  if (bVar16) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
