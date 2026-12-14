// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000913aa、VectorAdd、CARRY4，使用字符串 "!"#$$%%&&\'\'(((())))****++++,,,,,,,,--------…"，并访问全局量 DAT_000a00c8，根据条件分支处理。
// 名称：FUN_0001a354
// 地址：0x1a354
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001a354(int param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint *puVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  uint *local_324;
  uint local_2e8 [161];

  uVar25 = *(undefined8 *)(param_1 + 0x10);
  uVar22 = *(undefined8 *)(param_1 + 0x18);
  uVar21 = *(undefined8 *)(param_1 + 0x20);
  uVar20 = *(undefined8 *)(param_1 + 0x28);
  uVar24 = *(undefined8 *)(param_1 + 0x30);
  uVar19 = *(undefined8 *)(param_1 + 0x38);
  uVar18 = *(undefined8 *)(param_1 + 0x40);
  uVar23 = *(undefined8 *)(param_1 + 0x48);
  puVar12 = (undefined8 *)(param_1 + 0x48);
  puVar13 = local_2e8;
  do {
    puVar1 = puVar12 + 1;
    uVar28 = FUN_000913aa(*(undefined4 *)puVar1,*(undefined4 *)((int)puVar12 + 0xc));
    *(undefined8 *)puVar13 = uVar28;
    puVar12 = puVar1;
    puVar13 = puVar13 + 2;
  } while ((undefined8 *)(param_1 + 200) != puVar1);
  iVar17 = 0x10;
  puVar13 = local_2e8;
  do {
    iVar17 = iVar17 + 1;
    uVar4 = puVar13[0x1c];
    uVar9 = puVar13[0x1d];
    uVar10 = puVar13[2];
    uVar11 = puVar13[3];
    uVar28 = VectorAdd(*(undefined8 *)(puVar13 + 0x12),*(undefined8 *)puVar13,8);
    uVar15 = (uVar4 >> 0x13 | uVar9 << 0xd) ^ (uVar4 << 3 | uVar9 >> 0x1d) ^
             (uVar4 >> 6 | uVar9 << 0x1a);
    uVar5 = (uint)uVar28 + uVar15;
    uVar6 = (uVar10 >> 8 | uVar11 << 0x18) ^ (uVar10 >> 1 | uVar11 << 0x1f) ^
            (uVar10 >> 7 | uVar11 << 0x19);
    puVar13[0x20] = uVar6 + uVar5;
    puVar13[0x21] =
         ((uVar11 >> 8 | uVar10 << 0x18) ^ (uVar11 >> 1 | uVar10 << 0x1f) ^ uVar11 >> 7) +
         (int)((ulonglong)uVar28 >> 0x20) +
         ((uVar9 >> 0x13 | uVar4 << 0xd) ^ (uVar9 << 3 | uVar4 >> 0x1d) ^ uVar9 >> 6) +
         (uint)CARRY4((uint)uVar28,uVar15) + (uint)CARRY4(uVar6,uVar5);
    puVar13 = puVar13 + 2;
  } while (iVar17 != 0x50);
  pcVar14 = (char *)&DAT_000a00c8;
  uVar10 = (uint)((ulonglong)uVar24 >> 0x20);
  uVar9 = (uint)uVar24;
  uVar6 = (uint)((ulonglong)uVar25 >> 0x20);
  uVar11 = (uint)uVar25;
  uVar4 = uVar11;
  uVar5 = uVar6;
  uVar25 = uVar23;
  uVar28 = uVar20;
  local_348 = uVar22;
  local_340 = uVar21;
  local_338 = uVar19;
  local_330 = uVar18;
  local_324 = local_2e8;
  while( true ) {
    uVar3 = local_338;
    uVar2 = local_348;
    uVar27 = *(undefined8 *)pcVar14;
    pcVar14 = pcVar14 + 8;
    uVar15 = (uVar9 << 0x17 | uVar10 >> 9) ^
             (uVar9 >> 0xe | uVar10 << 0x12) ^ (uVar9 >> 0x12 | uVar10 << 0xe);
    uVar26 = (uint)uVar27;
    uVar7 = uVar26 + *local_324;
    uVar8 = uVar7 + uVar15;
    uVar16 = (uint)local_330 & ~uVar9 ^ (uint)local_338 & uVar9;
    uVar25 = VectorAdd(CONCAT44((local_330._4_4_ & ~uVar10 ^ local_338._4_4_ & uVar10) +
                                (int)((ulonglong)uVar27 >> 0x20) +
                                local_324[1] + (uint)CARRY4(uVar26,*local_324) +
                                ((uVar10 << 0x17 | uVar9 >> 9) ^
                                (uVar10 >> 0xe | uVar9 << 0x12) ^ (uVar10 >> 0x12 | uVar9 << 0xe)) +
                                (uint)CARRY4(uVar7,uVar15) + (uint)CARRY4(uVar16,uVar8),
                                uVar16 + uVar8),uVar25,8);
    uVar15 = (uVar4 << 0x19 | uVar5 >> 7) ^
             (uVar4 << 0x1e | uVar5 >> 2) ^ (uVar4 >> 0x1c | uVar5 << 4);
    uVar16 = (uint)local_348 & (uint)local_340 ^ ((uint)local_348 ^ (uint)local_340) & uVar4;
    uVar7 = uVar15 + uVar16;
    uVar28 = VectorAdd(uVar25,uVar28,8);
    uVar8 = (uint)uVar25 + uVar7;
    uVar15 = (int)((ulonglong)uVar25 >> 0x20) +
             ((uVar5 << 0x19 | uVar4 >> 7) ^
             (uVar5 << 0x1e | uVar4 >> 2) ^ (uVar5 >> 0x1c | uVar4 << 4)) +
             (local_348._4_4_ & local_340._4_4_ ^ (local_348._4_4_ ^ local_340._4_4_) & uVar5) +
             (uint)CARRY4(uVar15,uVar16) + (uint)CARRY4((uint)uVar25,uVar7);
    if (pcVar14 == " !\"#$$%%&&\'\'(((())))****++++,,,,,,,,--------........////////") break;
    local_338 = CONCAT44(uVar10,uVar9);
    uVar10 = (uint)((ulonglong)uVar28 >> 0x20);
    uVar9 = (uint)uVar28;
    local_348 = CONCAT44(uVar5,uVar4);
    uVar4 = uVar8;
    uVar5 = uVar15;
    uVar25 = local_330;
    uVar28 = local_340;
    local_340 = uVar2;
    local_330 = uVar3;
    local_324 = local_324 + 2;
  }
  *(uint *)(param_1 + 0x10) = uVar11 + uVar8;
  *(uint *)(param_1 + 0x14) = uVar6 + uVar15 + CARRY4(uVar11,uVar8);
  *(uint *)(param_1 + 0x18) = (uint)uVar22 + uVar4;
  *(uint *)(param_1 + 0x1c) =
       (int)((ulonglong)uVar22 >> 0x20) + uVar5 + (uint)CARRY4((uint)uVar22,uVar4);
  *(uint *)(param_1 + 0x20) = (uint)uVar21 + (uint)local_348;
  *(uint *)(param_1 + 0x24) =
       (int)((ulonglong)uVar21 >> 0x20) + local_348._4_4_ +
       (uint)CARRY4((uint)uVar21,(uint)local_348);
  *(uint *)(param_1 + 0x28) = (uint)uVar20 + (uint)local_340;
  *(uint *)(param_1 + 0x2c) =
       (int)((ulonglong)uVar20 >> 0x20) + local_340._4_4_ +
       (uint)CARRY4((uint)uVar20,(uint)local_340);
  uVar20 = VectorAdd(uVar24,uVar28,8);
  *(uint *)(param_1 + 0x38) = (uint)uVar19 + uVar9;
  *(uint *)(param_1 + 0x3c) =
       (int)((ulonglong)uVar19 >> 0x20) + uVar10 + (uint)CARRY4((uint)uVar19,uVar9);
  *(undefined8 *)(param_1 + 0x30) = uVar20;
  *(uint *)(param_1 + 0x40) = (uint)uVar18 + (uint)local_338;
  *(uint *)(param_1 + 0x44) =
       (int)((ulonglong)uVar18 >> 0x20) + local_338._4_4_ +
       (uint)CARRY4((uint)uVar18,(uint)local_338);
  *(uint *)(param_1 + 0x48) = (uint)uVar23 + (uint)local_330;
  *(uint *)(param_1 + 0x4c) =
       (int)((ulonglong)uVar23 >> 0x20) + local_330._4_4_ +
       (uint)CARRY4((uint)uVar23,(uint)local_330);
  return;
}
