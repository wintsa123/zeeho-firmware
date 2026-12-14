// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0024f1f8、FUN_002510a0、FUN_00252934、SBORROW4，操作全局量 LAB_00256a66、LAB_002574f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00256908
// 地址：0x256908
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00256908(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  void *__s;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  bool bVar36;
  undefined1 *local_100;
  uint local_f4;
  int local_f0;
  uint local_e4;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int local_bc;
  uint local_b8;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_9c;
  uint local_94;
  int local_8c;
  int local_88;
  int local_70;
  int local_54;
  int local_50;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  local_9c = *(int *)(param_1 + 0x2cc);
  iVar27 = *(int *)(param_1 + 0x10b0) * local_9c;
  iVar35 = param_1 + param_2 * 0x10;
  piVar1 = (int *)(param_1 + 0x10a0);
  iVar17 = *piVar1;
  iVar9 = param_1 + (param_2 + 1) * 0x10;
  iVar22 = *(int *)(param_1 + 0x2e0);
  iVar10 = *(int *)(iVar35 + 0x1030);
  iVar23 = *(int *)(param_1 + 0x10ac);
  *(int *)(param_1 + 0x1070) = *(int *)(param_1 + 0x1070) << 1;
  iVar18 = *(int *)(param_1 + 0xff0);
  *(int *)(param_1 + 0x1074) = *(int *)(param_1 + 0x1074) << 1;
  local_f4 = *(uint *)(param_1 + 0xfc4);
  local_c8 = *(int *)(param_1 + 0xfe0) >> 1;
  local_d0 = *(int *)(param_1 + 0xfe4) >> 1;
  *(uint *)(param_1 + 0xfe0) = local_c8;
  *(uint *)(param_1 + 0xfe4) = local_d0;
  *(int *)(iVar9 + 0x1030) = iVar10 + iVar22;
  iVar10 = iVar27 + iVar23;
  *(int *)(param_1 + 0x1000) = iVar18 + iVar22;
  iVar22 = iVar22 * 2;
  if ((int)(local_f4 << 0x1e) < 0) {
    iVar18 = *(int *)(param_1 + 0x2e4);
    *(int *)(iVar9 + 0x1034) = *(int *)(iVar35 + 0x1034) + iVar18;
    *(int *)(iVar35 + 0x1048) = *(int *)(iVar35 + 0x1038) + iVar18;
    *(int *)(param_1 + 0x1004) = *(int *)(param_1 + 0xff4) + iVar18;
    *(int *)(param_1 + 0x1008) = *(int *)(param_1 + 0xff8) + iVar18;
  }
  iVar35 = ((iVar27 + iVar23) - local_9c) * 4;
  iVar9 = (iVar27 + iVar23 + 0x3fffffff) * 4;
  local_a4 = 0;
  iVar18 = iVar9 + 4;
  uVar30 = 0;
  local_94 = 1;
  local_d4 = iVar17;
  local_a8 = param_1;
LAB_00256a66:
  iVar19 = param_3 + uVar30 * 8;
  local_bc = 0x7fffffff;
  local_b8 = 0xffffffff;
  local_e4 = 0;
  do {
    uVar2 = *(uint *)(param_1 + 0xfdc);
    iVar11 = *(int *)(iVar19 + local_e4 * 4);
    iVar33 = (int)*(short *)(iVar11 + iVar9 + 2);
    iVar12 = uVar2 * 2;
    iVar20 = *(int *)(param_1 + 0x16e0);
    iVar5 = (int)*(short *)(iVar11 + iVar9);
    if (iVar12 <= *(short *)(iVar11 + iVar9)) {
      iVar5 = iVar12;
    }
    *(int *)(param_1 + 0xfec) = iVar33;
    *(int *)(param_1 + 0xfe8) = iVar5;
    if (iVar20 == 0) {
      local_cc = *(uint *)(param_1 + 0xfd8);
      local_ac = (int)*(short *)(iVar11 + iVar35 + 2);
      local_88 = (int)*(short *)(iVar11 + iVar35 + 4 + 2);
      iVar13 = (int)*(short *)(iVar11 + iVar35 + 4);
      if (iVar13 < (int)(local_cc * 2)) {
        iVar13 = local_cc * 2;
      }
      local_70 = iVar12;
      if (iVar13 <= iVar12) {
        local_70 = iVar13;
      }
      local_8c = (int)*(short *)(iVar11 + iVar35);
      iVar12 = local_d0 * 2;
      if (iVar12 <= local_ac) {
        local_ac = iVar12;
      }
      if (iVar12 <= local_88) {
        local_88 = iVar12;
      }
      local_50 = local_8c;
      if (local_8c < iVar5) {
        if ((local_8c < local_70) && (local_50 = local_70, iVar5 <= local_70)) {
          local_50 = iVar5;
        }
      }
      else if ((local_70 < local_8c) && (local_50 = local_70, local_70 < iVar5)) {
        local_50 = iVar5;
      }
      local_54 = local_88;
      if (local_ac < iVar33) {
        if (local_88 <= local_ac) goto LAB_002574f0;
        if (iVar33 <= local_88) {
          local_54 = iVar33;
        }
      }
      else if (local_88 < local_ac) {
        if (local_88 < iVar33) {
          local_54 = iVar33;
        }
      }
      else {
LAB_002574f0:
        local_54 = local_ac;
      }
    }
    else {
      local_cc = *(uint *)(param_1 + 0xfd8);
    }
    local_30 = 0;
    iVar27 = iVar27 + iVar23;
    iVar23 = (local_f4 & 1) + 1;
    local_2c = 0;
    iVar12 = param_2 + local_e4;
    iVar13 = *(int *)(param_1 + 0xfb8);
    __s = *(void **)(param_1 + 0xfa8);
    iVar14 = *(int *)(param_1 + 0xfac);
    uVar15 = *(undefined4 *)(param_1 + 0xab8);
    uVar16 = *(undefined4 *)(param_1 + 0xabc);
    local_f0 = *(int *)(param_1 + 0xfb0) + 0x400000;
    uVar25 = iVar33 >> iVar23;
    uVar26 = iVar5 >> iVar23;
    uVar28 = param_6 / 2 >> iVar23;
    uVar32 = param_5 >> iVar23;
    if (local_f0 == 0) {
      *(undefined4 *)(param_1 + 0xfb0) = 0x400000;
      memset(__s,0,0x100);
      local_f0 = *(int *)(param_1 + 0xfb0);
      if (*(int *)(param_1 + 0x16e0) != 0) goto LAB_00256b12;
LAB_00257068:
      uVar24 = uVar32 + uVar28 * 8 & 0x3f;
      iVar20 = uVar32 + uVar28 * 0x800 + local_f0;
      if (iVar20 == *(int *)((int)__s + uVar24 * 4)) {
LAB_002570e6:
        local_100 = &LAB_000f4240;
      }
      else {
        iVar3 = FUN_0024f1f8(param_1,uVar32,uVar28,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar24 * 4) = iVar20;
        *(int *)(iVar14 + uVar24 * 4) = iVar3;
        local_100 = (undefined1 *)
                    (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar32 << iVar23) - iVar5)) +
                              (uint)*(byte *)(local_d4 + ((uVar28 << iVar23) - iVar33))) + iVar3);
        if (999999 < (int)local_100) goto LAB_002570e6;
        local_30 = uVar32;
        local_2c = uVar28;
      }
      uVar28 = local_54 >> iVar23;
      uVar24 = local_50 >> iVar23;
      uVar32 = uVar24 + uVar28 * 8 & 0x3f;
      iVar20 = uVar24 + uVar28 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar32 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar24,uVar28,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar32 * 4) = iVar20;
        *(int *)(iVar14 + uVar32 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar24 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar28 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar24;
          local_2c = uVar28;
        }
      }
      uVar28 = uVar26 + uVar25 * 8 & 0x3f;
      iVar20 = uVar26 + uVar25 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar28 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar26,uVar25,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar28 * 4) = iVar20;
        *(int *)(iVar14 + uVar28 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar26 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar26;
          local_2c = uVar25;
        }
      }
      uVar25 = local_ac >> iVar23;
      uVar26 = local_8c >> iVar23;
      uVar28 = uVar26 + uVar25 * 8 & 0x3f;
      iVar20 = uVar26 + uVar25 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar28 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar26,uVar25,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar28 * 4) = iVar20;
        *(int *)(iVar14 + uVar28 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar26 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar26;
          local_2c = uVar25;
        }
      }
      uVar25 = local_88 >> iVar23;
      uVar26 = local_70 >> iVar23;
      uVar28 = uVar26 + uVar25 * 8 & 0x3f;
      iVar20 = uVar26 + uVar25 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar28 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar26,uVar25,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar28 * 4) = iVar20;
        *(int *)(iVar14 + uVar28 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar26 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar26;
          local_2c = uVar25;
        }
      }
      uVar25 = *(short *)(iVar11 + iVar27 * 4) + 1 >> 1;
      uVar28 = *(short *)(iVar11 + iVar27 * 4 + 2) + 1 >> 1;
      if ((int)uVar2 <= (int)uVar25) {
        uVar25 = uVar2;
      }
      if ((int)uVar25 < (int)local_cc) {
        uVar25 = local_cc;
      }
      if ((int)local_d0 <= (int)uVar28) {
        uVar28 = local_d0;
      }
      if ((int)uVar28 < (int)local_c8) {
        uVar28 = local_c8;
      }
      uVar26 = uVar25 + uVar28 * 8 & 0x3f;
      iVar20 = uVar25 + uVar28 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar26 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar25,uVar28,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar26 * 4) = iVar20;
        *(int *)(iVar14 + uVar26 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar28 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar25;
          local_2c = uVar28;
        }
      }
    }
    else {
      *(int *)(param_1 + 0xfb0) = local_f0;
      if (iVar20 == 0) goto LAB_00257068;
LAB_00256b12:
      uVar24 = uVar26 + uVar25 * 8 & 0x3f;
      iVar20 = uVar26 + uVar25 * 0x800 + local_f0;
      if (iVar20 == *(int *)((int)__s + uVar24 * 4)) {
LAB_00256b90:
        local_100 = &LAB_000f4240;
      }
      else {
        iVar3 = FUN_0024f1f8(param_1,uVar26,uVar25,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar24 * 4) = iVar20;
        *(int *)(iVar14 + uVar24 * 4) = iVar3;
        local_100 = (undefined1 *)
                    (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar26 << iVar23) - iVar5)) +
                              (uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar33))) + iVar3);
        if (999999 < (int)local_100) goto LAB_00256b90;
        local_30 = uVar26;
        local_2c = uVar25;
      }
      uVar25 = *(short *)(iVar11 + iVar27 * 4) + 1 >> 1;
      uVar26 = *(short *)(iVar11 + iVar27 * 4 + 2) + 1 >> 1;
      if ((int)uVar2 <= (int)uVar25) {
        uVar25 = uVar2;
      }
      if ((int)uVar25 < (int)local_cc) {
        uVar25 = local_cc;
      }
      if ((int)local_d0 <= (int)uVar26) {
        uVar26 = local_d0;
      }
      if ((int)uVar26 < (int)local_c8) {
        uVar26 = local_c8;
      }
      uVar24 = uVar25 + uVar26 * 8 & 0x3f;
      iVar20 = uVar25 + uVar26 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar24 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar25,uVar26,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar24 * 4) = iVar20;
        *(int *)(iVar14 + uVar24 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar26 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar25;
          local_2c = uVar26;
        }
      }
      uVar25 = uVar32 + uVar28 * 8 & 0x3f;
      iVar20 = uVar32 + uVar28 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar25 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar32,uVar28,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar25 * 4) = iVar20;
        *(int *)(iVar14 + uVar25 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar32 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar28 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar32;
          local_2c = uVar28;
        }
      }
    }
    if (0x100 < (int)local_100) {
      uVar25 = *(short *)(iVar11 + (iVar27 + 1) * 4) + 1 >> 1;
      uVar28 = *(short *)(iVar11 + (iVar27 + 1) * 4 + 2) + 1 >> 1;
      if ((int)uVar2 <= (int)uVar25) {
        uVar25 = uVar2;
      }
      if ((int)uVar25 < (int)local_cc) {
        uVar25 = local_cc;
      }
      if ((int)local_d0 <= (int)uVar28) {
        uVar28 = local_d0;
      }
      if ((int)uVar28 < (int)local_c8) {
        uVar28 = local_c8;
      }
      uVar26 = uVar25 + uVar28 * 8 & 0x3f;
      iVar20 = uVar25 + uVar28 * 0x800 + local_f0;
      if (iVar20 != *(int *)((int)__s + uVar26 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar25,uVar28,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)((int)__s + uVar26 * 4) = iVar20;
        *(int *)(iVar14 + uVar26 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar5)) +
                           (uint)*(byte *)(local_d4 + ((uVar28 << iVar23) - iVar33))) + iVar3);
        if ((int)puVar4 < (int)local_100) {
          local_100 = puVar4;
          local_30 = uVar25;
          local_2c = uVar28;
        }
      }
      if (*(int *)(param_1 + 0x10b0) + 1 < *(int *)(param_1 + 0x32c)) {
        uVar28 = *(short *)(iVar11 + (iVar27 + local_9c) * 4) + 1 >> 1;
        uVar25 = *(short *)(iVar11 + (iVar27 + local_9c) * 4 + 2) + 1 >> 1;
        if ((int)uVar2 <= (int)uVar28) {
          uVar28 = uVar2;
        }
        if ((int)uVar28 < (int)local_cc) {
          uVar28 = local_cc;
        }
        if ((int)local_d0 <= (int)uVar25) {
          uVar25 = local_d0;
        }
        if ((int)uVar25 < (int)local_c8) {
          uVar25 = local_c8;
        }
        uVar2 = uVar28 + uVar25 * 8 & 0x3f;
        local_f0 = local_f0 + uVar28 + uVar25 * 0x800;
        if (local_f0 != *(int *)((int)__s + uVar2 * 4)) {
          iVar27 = FUN_0024f1f8(param_1,uVar28,uVar25,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
          *(int *)((int)__s + uVar2 * 4) = local_f0;
          *(int *)(iVar14 + uVar2 * 4) = iVar27;
          puVar4 = (undefined1 *)
                   (iVar13 * ((uint)*(byte *)(local_d4 + ((uVar28 << iVar23) - iVar5)) +
                             (uint)*(byte *)(local_d4 + ((uVar25 << iVar23) - iVar33))) + iVar27);
          if ((int)puVar4 < (int)local_100) {
            local_100 = puVar4;
            local_30 = uVar28;
            local_2c = uVar25;
          }
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0xfd4);
    if (uVar2 == 0xffffffff) {
      local_100 = (undefined1 *)
                  FUN_002510a0(param_1,&local_30,local_100,uVar30,iVar12,iVar13,0,8,local_f4);
    }
    else if ((int)uVar2 < -1) {
      local_100 = (undefined1 *)FUN_00252934(param_1,&local_30,uVar30,iVar12,iVar13,0,8,local_f4);
    }
    else {
      if ((int)uVar2 < 2) {
        iVar27 = *(int *)(param_1 + 0xfd8);
        iVar3 = *(int *)(param_1 + 0xfb0);
        iVar5 = *(int *)(param_1 + 0xfe0);
        iVar31 = local_30 + local_2c * 0x800 + iVar3;
        iVar29 = *(int *)(param_1 + 0xfa8);
        uVar28 = local_30 + local_2c * 8 & 0x3f;
        uVar2 = *(uint *)(param_1 + 0xfdc);
        iVar21 = *(int *)(param_1 + 0xfac);
        uVar15 = *(undefined4 *)(param_1 + 0xab8);
        uVar25 = *(uint *)(param_1 + 0xfe4);
        uVar16 = *(undefined4 *)(param_1 + 0xabc);
        iVar20 = *piVar1;
        iVar33 = *(int *)(param_1 + 0xfe8);
        iVar14 = *(int *)(param_1 + 0xfec);
        if (iVar31 != *(int *)(iVar29 + uVar28 * 4)) {
          uVar6 = FUN_0024f1f8(param_1,local_30,local_2c,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
          *(undefined4 *)(iVar21 + uVar28 * 4) = uVar6;
          *(int *)(iVar29 + uVar28 * 4) = iVar31;
        }
        iVar31 = -1;
        uVar26 = local_2c;
        uVar28 = local_30;
        if ((int)local_30 <= iVar27) goto LAB_002577f0;
LAB_002575be:
        uVar26 = local_2c;
        uVar28 = local_30;
        uVar24 = local_30 - 1;
        iVar34 = uVar24 + local_2c * 0x800 + iVar3;
        uVar32 = uVar24 + local_2c * 8 & 0x3f;
        if (iVar34 == *(int *)(iVar29 + uVar32 * 4)) goto LAB_002577f0;
        iVar7 = FUN_0024f1f8(param_1,uVar24,local_2c,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
        *(int *)(iVar29 + uVar32 * 4) = iVar34;
        *(int *)(iVar21 + uVar32 * 4) = iVar7;
        puVar4 = (undefined1 *)
                 (iVar13 * ((uint)*(byte *)(iVar20 + ((uVar24 << iVar23) - iVar33)) +
                           (uint)*(byte *)(iVar20 + ((uVar26 << iVar23) - iVar14))) + iVar7);
        if ((int)local_100 <= (int)puVar4) goto LAB_002577f0;
        iVar34 = iVar31;
        iVar31 = 0;
        local_100 = puVar4;
        local_30 = uVar24;
        local_2c = uVar26;
        do {
          bVar36 = SBORROW4(iVar34,3);
          iVar7 = iVar34 + -3;
          if (iVar34 != 3) {
            bVar36 = SBORROW4(iVar5,uVar26);
            iVar7 = iVar5 - uVar26;
          }
          if (iVar7 < 0 != bVar36) {
            uVar32 = uVar26 - 1;
            uVar24 = uVar28 + uVar32 * 8 & 0x3f;
            iVar7 = uVar28 + uVar32 * 0x800 + iVar3;
            if (iVar7 != *(int *)(iVar29 + uVar24 * 4)) {
              iVar8 = FUN_0024f1f8(param_1,uVar28,uVar32,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
              *(int *)(iVar29 + uVar24 * 4) = iVar7;
              *(int *)(iVar21 + uVar24 * 4) = iVar8;
              puVar4 = (undefined1 *)
                       (iVar13 * ((uint)*(byte *)(iVar20 + ((uVar28 << iVar23) - iVar33)) +
                                 (uint)*(byte *)(iVar20 + ((uVar32 << iVar23) - iVar14))) + iVar8);
              if ((int)puVar4 < (int)local_100) {
                iVar31 = 1;
                local_100 = puVar4;
                local_30 = uVar28;
                local_2c = uVar32;
              }
            }
          }
          bVar36 = iVar34 != 0;
          iVar7 = 0;
          if (bVar36) {
            iVar7 = uVar2 - uVar28;
          }
          if ((bVar36 && uVar2 != uVar28) && iVar7 < 0 == (bVar36 && SBORROW4(uVar2,uVar28))) {
            uVar32 = uVar28 + 1;
            uVar24 = uVar32 + uVar26 * 8 & 0x3f;
            iVar7 = uVar32 + uVar26 * 0x800 + iVar3;
            if (iVar7 != *(int *)(iVar29 + uVar24 * 4)) {
              iVar8 = FUN_0024f1f8(param_1,uVar32,uVar26,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
              *(int *)(iVar29 + uVar24 * 4) = iVar7;
              *(int *)(iVar21 + uVar24 * 4) = iVar8;
              puVar4 = (undefined1 *)
                       (iVar13 * ((uint)*(byte *)(iVar20 + ((uVar32 << iVar23) - iVar33)) +
                                 (uint)*(byte *)(iVar20 + ((uVar26 << iVar23) - iVar14))) + iVar8);
              if ((int)puVar4 < (int)local_100) {
                iVar31 = 2;
                local_100 = puVar4;
                local_30 = uVar32;
                local_2c = uVar26;
              }
            }
          }
          bVar36 = SBORROW4(iVar34,1);
          iVar7 = iVar34 + -1;
          if (iVar34 != 1) {
            bVar36 = SBORROW4(uVar25,uVar26);
            iVar7 = uVar25 - uVar26;
          }
          if ((iVar34 == 1 || uVar25 == uVar26) || iVar7 < 0 != bVar36) {
LAB_002577f6:
            if (iVar31 == -1) goto LAB_00256eb4;
          }
          else {
            uVar26 = uVar26 + 1;
            iVar34 = uVar28 + uVar26 * 0x800 + iVar3;
            uVar32 = uVar28 + uVar26 * 8 & 0x3f;
            if (iVar34 == *(int *)(iVar29 + uVar32 * 4)) goto LAB_002577f6;
            iVar7 = FUN_0024f1f8(param_1,uVar28,uVar26,0,8,iVar12,uVar30,uVar15,uVar16,local_f4);
            *(int *)(iVar29 + uVar32 * 4) = iVar34;
            *(int *)(iVar21 + uVar32 * 4) = iVar7;
            puVar4 = (undefined1 *)
                     (iVar13 * ((uint)*(byte *)(iVar20 + ((uVar28 << iVar23) - iVar33)) +
                               (uint)*(byte *)(iVar20 + ((uVar26 << iVar23) - iVar14))) + iVar7);
            if ((int)local_100 <= (int)puVar4) goto LAB_002577f6;
            iVar31 = 3;
            local_100 = puVar4;
            local_30 = uVar28;
            local_2c = uVar26;
          }
          bVar36 = SBORROW4(iVar31,2);
          iVar34 = iVar31 + -2;
          if (iVar31 != 2) {
            bVar36 = SBORROW4(iVar27,local_30);
            iVar34 = iVar27 - local_30;
          }
          uVar26 = local_2c;
          uVar28 = local_30;
          if (iVar34 < 0 != bVar36) goto LAB_002575be;
LAB_002577f0:
          iVar34 = iVar31;
          iVar31 = -1;
        } while( true );
      }
      if ((int)uVar2 < 0x401) {
        if ((int)uVar2 < 0x301) {
          if ((int)uVar2 < 0x201) {
            if ((int)uVar2 < 0x101) {
              local_100 = (undefined1 *)
                          FUN_00251874(param_1,&local_30,local_100,uVar30,iVar12,iVar13,0,8,local_f4
                                      );
            }
            else {
              local_100 = (undefined1 *)
                          FUN_002530f8(param_1,&local_30,local_100,uVar30,iVar12,iVar13,0,local_f4);
            }
          }
          else {
            local_100 = (undefined1 *)
                        FUN_0025141c(param_1,&local_30,local_100,uVar30,iVar12,iVar13,0,8,local_f4,
                                     uVar2 & 0xff);
          }
        }
        else {
          local_100 = (undefined1 *)
                      FUN_002543f8(param_1,&local_30,local_100,uVar30,iVar12,iVar13,0,8,local_f4);
        }
      }
      else {
        local_100 = (undefined1 *)
                    FUN_00254d80(param_1,&local_30,local_100,uVar30,iVar12,iVar13,0,8,local_f4);
      }
    }
LAB_00256eb4:
    local_38 = local_30;
    local_34 = local_2c;
    iVar5 = (**(code **)(param_1 + 0x10a4))(param_1,&local_38,&local_34,local_100,uVar30,iVar12,0,8)
    ;
    iVar23 = *(int *)(param_1 + 0xad0);
    iVar27 = *(int *)(param_1 + 0xae8);
    *(short *)(iVar11 + iVar18) = (short)local_38;
    *(short *)(iVar11 + iVar18 + 2) = (short)local_34;
    if (iVar23 == iVar27) {
      iVar5 = iVar5 + *(int *)(param_1 + 0xfc0);
    }
    else {
      uVar2 = local_38 & 1 | (local_34 & 1) << 1;
      iVar27 = *(int *)(param_1 + param_2 * 0x10 + 0x1030 + local_e4 * 0x10) +
               iVar22 * ((int)local_34 >> 1) + ((int)local_38 >> 1);
      if (*(int *)(param_1 + 0x10a8) == 0) {
        (**(code **)(param_1 + (uVar2 + 0x208) * 4))
                  (*(undefined4 *)(param_1 + 0xf90),iVar27,iVar22,8);
      }
      else {
        (**(code **)(param_1 + (uVar2 + 0x228) * 4))
                  (*(undefined4 *)(param_1 + 0xf90),iVar27,iVar22,8);
      }
      iVar5 = (**(code **)(param_1 + 0xae8))
                        (param_1,*(undefined4 *)(local_a8 + 0xff0),*(undefined4 *)(param_1 + 0xf90),
                         iVar22,8);
      iVar5 = iVar5 + ((uint)*(byte *)(iVar17 + (local_34 - *(int *)(param_1 + 0xfec))) +
                      (uint)*(byte *)(iVar17 + (local_38 - *(int *)(param_1 + 0xfe8)))) *
                      *(int *)(param_1 + 0xfc0) + *(int *)(param_1 + 0xfc0);
    }
    iVar5 = iVar5 + (uVar30 ^ local_e4);
    if (iVar5 < local_bc) {
      local_b8 = local_e4;
    }
    else {
      iVar5 = local_bc;
    }
    if (local_e4 != 0) break;
    local_9c = *(int *)(param_1 + 0x2cc);
    iVar23 = *(int *)(param_1 + 0x10ac);
    local_e4 = 1;
    local_d0 = *(uint *)(param_1 + 0xfe4);
    iVar27 = *(int *)(param_1 + 0x10b0) * local_9c;
    local_c8 = *(uint *)(param_1 + 0xfe0);
    local_d4 = *piVar1;
    local_f4 = *(uint *)(param_1 + 0xfc4);
    local_bc = iVar5;
  } while( true );
  iVar27 = *(int *)(iVar19 + local_b8 * 4);
  uVar2 = (uint)*(short *)(iVar27 + iVar18 + 2);
  if (param_5 != *(short *)(iVar27 + iVar18)) {
    local_94 = 0;
  }
  if ((uVar2 & 1) != 0) {
    local_94 = 0;
  }
  if (param_6 != uVar2 * 2) {
    local_94 = 0;
  }
  if (local_b8 == uVar30) {
    *(char *)(*(int *)(param_4 + uVar30 * 4) + iVar10) = (char)uVar30;
    if (uVar30 == 1) {
      *(int *)(param_1 + 0x1070) = *(int *)(param_1 + 0x1070) >> 1;
      *(int *)(param_1 + 0x1074) = *(int *)(param_1 + 0x1074) >> 1;
      *(int *)(param_1 + 0xfe0) = *(int *)(param_1 + 0xfe0) << 1;
      *(int *)(param_1 + 0xfe4) = *(int *)(param_1 + 0xfe4) << 1;
      if (local_94 != 0) {
        return 0x7fffffff;
      }
      goto LAB_00257022;
    }
  }
  else {
    *(char *)(*(int *)(param_4 + uVar30 * 4) + iVar10) = (char)local_b8;
    local_94 = uVar30;
    if (uVar30 == 1) {
      *(int *)(param_1 + 0x1070) = *(int *)(param_1 + 0x1070) >> 1;
      *(int *)(param_1 + 0x1074) = *(int *)(param_1 + 0x1074) >> 1;
      *(int *)(param_1 + 0xfe0) = *(int *)(param_1 + 0xfe0) << 1;
      *(int *)(param_1 + 0xfe4) = *(int *)(param_1 + 0xfe4) << 1;
LAB_00257022:
      local_a4 = local_a4 + iVar5;
      if (*(char *)(*(int *)(param_1 + 0xf48) + 0xf0) != '\x06') {
        local_a4 = *(int *)(param_1 + 0xfc0) * 0xb + local_a4;
      }
      return local_a4;
    }
  }
  local_a4 = local_a4 + iVar5;
  local_a8 = local_a8 + 0x10;
  local_9c = *(int *)(param_1 + 0x2cc);
  iVar23 = *(int *)(param_1 + 0x10ac);
  local_d0 = *(uint *)(param_1 + 0xfe4);
  uVar30 = 1;
  iVar27 = *(int *)(param_1 + 0x10b0) * local_9c;
  local_c8 = *(uint *)(param_1 + 0xfe0);
  local_d4 = *piVar1;
  local_f4 = *(uint *)(param_1 + 0xfc4);
  goto LAB_00256a66;
}
