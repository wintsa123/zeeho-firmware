// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d417fa、FUN_ram_02d10ba6、FUN_ram_02e6c066、FUN_ram_02d3b3b2，使用字符串 "assertion failed: psRangeEnc->offs <= 1275"，并访问全局量 LAB_ram_02d3b29e，根据条件分支处理。
// 名称：FUN_ram_02d3aba0
// 地址：0x2d3aba0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d3aba0(int param_1,int *param_2,undefined4 *param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int extraout_a3;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined1 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int aiStack_29e8 [10];
  undefined1 auStack_29c0 [4];
  int local_29bc;
  int local_29b8;
  undefined1 *local_29b4;
  int *local_29b0;
  undefined4 local_29ac;
  int local_29a8;
  undefined1 *local_29a4;
  uint local_29a0;
  uint local_299c;
  int local_2998;
  int local_2994;
  uint local_2990;
  int local_298c;
  int local_2988;
  undefined4 *local_2984;
  int local_2980;
  int local_297c;
  short local_2978 [4];
  int local_2970 [4];
  int local_2960 [4];
  undefined4 local_2950;
  undefined4 uStack_294c;
  undefined4 uStack_2948;
  undefined4 uStack_2944;
  undefined4 uStack_2940;
  undefined4 uStack_293c;
  undefined4 uStack_2938;
  undefined4 uStack_2934;
  undefined4 uStack_2930;
  undefined4 uStack_292c;
  undefined4 local_2928;
  undefined4 uStack_2924;
  undefined4 local_2920;
  undefined4 uStack_291c;
  undefined4 uStack_2918;
  undefined4 uStack_2914;
  undefined4 uStack_2910;
  undefined4 uStack_290c;
  uint uStack_2908;
  undefined4 uStack_2904;
  undefined4 uStack_2900;
  undefined4 uStack_28fc;
  undefined4 local_28f8;
  undefined4 uStack_28f4;
  int local_28f0 [4];
  undefined1 auStack_28e0 [64];
  undefined1 auStack_28a0 [40];
  undefined4 local_2878;
  undefined1 auStack_2874 [16];
  undefined1 auStack_2864 [192];
  undefined1 auStack_27a4 [16];
  undefined1 auStack_2794 [16];
  undefined1 auStack_2784 [16];
  int local_2774;
  uint local_2740 [4];
  undefined1 local_2730;
  undefined1 auStack_272c [1276];
  undefined1 auStack_2230 [4352];
  undefined1 auStack_1130 [4352];

  local_29bc = param_6;
  local_29b0 = param_2;
  local_297c = param_4;
  FUN_ram_02d10b6c(local_2970,0,0x10);
  *(byte *)(param_1 + 0x12a2) = (byte)*(int *)(param_1 + 0x120c) & 3;
  *(int *)(param_1 + 0x120c) = *(int *)(param_1 + 0x120c) + 1;
  iVar17 = param_1 + (*(int *)(param_1 + 0x11f0) + 0xe08) * 2;
  FUN_ram_02d417fa(param_1 + 0x10,param_1 + 0x13ea,*(undefined4 *)(param_1 + 0x11e8));
  FUN_ram_02d10ba6(iVar17 + *(int *)(param_1 + 0x11e0) * 10,param_1 + 0x13ea,
                   *(int *)(param_1 + 0x11e8) << 1);
  if (*(int *)(param_1 + 0x1248) != 0) {
LAB_ram_02d3b29e:
    FUN_ram_02e6c066(param_1 + 0x1c10,param_1 + (*(int *)(param_1 + 0x11e8) + 0xe08) * 2,
                     (*(int *)(param_1 + 0x11f0) + *(int *)(param_1 + 0x11e0) * 5) * 2);
    iVar17 = 0;
    if (*(int *)(param_1 + 0x1248) == 0) {
      uVar19 = *(undefined4 *)(auStack_28a0 + *(int *)(param_1 + 0x11e4) * 4 + 0x28);
      *(undefined4 *)(param_1 + 0x1238) = 0;
      *(undefined4 *)(param_1 + 0x11c0) = uVar19;
      *(undefined1 *)(param_1 + 0x11bd) = *(undefined1 *)(param_1 + 0x129d);
      iVar17 = 0;
      for (uVar13 = param_3[7]; (uVar13 & 0x80000000) == 0; uVar13 = uVar13 << 1 | 1) {
        iVar17 = iVar17 + 1;
      }
      iVar17 = iVar17 + param_3[5] + -0x19 >> 3;
    }
    *local_29b0 = iVar17;
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x11f0);
  iVar6 = -((*(int *)(param_1 + 0x11e8) + *(int *)(param_1 + 0x11f4) + iVar8) * 2 + 8U & 0xfffffff8)
  ;
  puVar4 = auStack_29c0 + iVar6;
  local_29b4 = (undefined1 *)aiStack_29e8;
  FUN_ram_02d3b3b2(param_1,local_28f0,puVar4,iVar17 + iVar8 * -2,*(undefined4 *)(param_1 + 0x13e4));
  FUN_ram_02d3bb26(param_1,local_28f0,puVar4 + iVar8 * 2,iVar17,*(undefined4 *)(param_1 + 0x13e4));
  FUN_ram_02d3b708(param_1,local_28f0,puVar4 + iVar8 * 2,iVar17,local_297c);
  FUN_ram_02d3c456(param_1,local_28f0,local_297c);
  local_2980 = param_1 + 0x94;
  local_2984 = (undefined4 *)(param_1 + 0x1280);
  iVar8 = *(int *)(param_1 + 0x1674);
  if ((*(int *)(param_1 + 0x17cc) != 0) && (0x4d < *(int *)(param_1 + 0x11b4))) {
    iVar15 = param_1 + iVar8 * 0x24;
    *(undefined4 *)(param_1 + iVar8 * 4 + 0x1274) = 1;
    FUN_ram_02d10ba6(auStack_1130,local_2980,0x1100);
    puVar16 = (undefined4 *)(iVar15 + 0x17d4);
    uVar19 = local_2984[1];
    uVar20 = local_2984[2];
    uVar21 = local_2984[3];
    uVar23 = local_2984[4];
    uVar24 = local_2984[5];
    uVar25 = local_2984[6];
    uVar26 = local_2984[7];
    uVar27 = local_2984[8];
    *puVar16 = *local_2984;
    *(undefined4 *)(iVar15 + 0x17d8) = uVar19;
    *(undefined4 *)(iVar15 + 0x17dc) = uVar20;
    *(undefined4 *)(iVar15 + 0x17e0) = uVar21;
    *(undefined4 *)(iVar15 + 0x17e4) = uVar23;
    *(undefined4 *)(iVar15 + 0x17e8) = uVar24;
    *(undefined4 *)(iVar15 + 0x17ec) = uVar25;
    *(undefined4 *)(iVar15 + 0x17f0) = uVar26;
    *(undefined4 *)(iVar15 + 0x17f4) = uVar27;
    local_2988 = *(int *)(param_1 + 0x11e4);
    FUN_ram_02d10ba6(auStack_2230,local_28f0,local_2988 << 2);
    if ((*(int *)(param_1 + 0x1674) == 0) ||
       (*(int *)(param_1 + *(int *)(param_1 + 0x1674) * 4 + 0x1270) == 0)) {
      *(undefined1 *)(param_1 + 0x11bc) = *(undefined1 *)(param_1 + 0x1c00);
      iVar8 = param_1 + iVar8 * 0x24;
      cVar1 = *(char *)(iVar8 + 0x17d4) + (char)*(undefined4 *)(param_1 + 0x17d0);
      *(char *)(iVar8 + 0x17d4) = cVar1 * (cVar1 < '?') | ('>' < cVar1) * '?';
    }
    FUN_ram_02d41742(local_28f0,puVar16,param_1 + 0x11bc,local_297c == 2,local_2988);
    iVar8 = *(int *)(param_1 + 0x1674);
    if ((*(int *)(param_1 + 0x1214) < 2) && (*(int *)(param_1 + 0x1240) < 1)) {
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 4) = auStack_2864;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 8) = auStack_2784;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0xc) = auStack_2794;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x10) = auStack_27a4;
      *(undefined1 **)((int)aiStack_29e8 + iVar6) = auStack_28a0;
      *(int **)((int)aiStack_29e8 + iVar6 + 0x14) = local_28f0;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x18) = auStack_2874;
      *(int *)((int)aiStack_29e8 + iVar6 + 0x1c) = local_2774;
      *(undefined4 *)((int)aiStack_29e8 + iVar6 + 0x20) = local_2878;
      FUN_ram_02d4199a(param_1,auStack_1130,puVar16,iVar17,param_1 + iVar8 * 0x140 + 0x1840,
                       auStack_28e0);
    }
    else {
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 4) = auStack_2864;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 8) = auStack_2784;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0xc) = auStack_2794;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x10) = auStack_27a4;
      *(undefined1 **)((int)aiStack_29e8 + iVar6) = auStack_28a0;
      *(int **)((int)aiStack_29e8 + iVar6 + 0x14) = local_28f0;
      *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x18) = auStack_2874;
      *(int *)((int)aiStack_29e8 + iVar6 + 0x1c) = local_2774;
      *(undefined4 *)((int)aiStack_29e8 + iVar6 + 0x20) = local_2878;
      FUN_ram_02d42550(param_1,auStack_1130,puVar16,iVar17,param_1 + iVar8 * 0x140 + 0x1840,
                       auStack_28e0);
    }
    FUN_ram_02d10ba6(local_28f0,auStack_2230,*(int *)(param_1 + 0x11e4) << 2);
  }
  iVar8 = FUN_ram_02d417dc(local_2984,*(undefined4 *)(param_1 + 0x11e4));
  local_2950 = *param_3;
  uStack_294c = param_3[1];
  uStack_2948 = param_3[2];
  uStack_2944 = param_3[3];
  uStack_2940 = param_3[4];
  uStack_293c = param_3[5];
  uStack_2938 = param_3[6];
  uStack_2934 = param_3[7];
  uStack_2930 = param_3[8];
  uStack_292c = param_3[9];
  local_2928 = param_3[10];
  uStack_2924 = param_3[0xb];
  FUN_ram_02d10ba6(auStack_2230,local_2980,0x1100);
  local_29b8 = (int)*(char *)(param_1 + 0x12a2);
  uVar18 = 0;
  local_29a8 = (int)*(short *)(param_1 + 0x168c);
  uVar13 = 0x100;
  local_29ac = *(undefined4 *)(param_1 + 0x1688);
  local_29a0 = 0;
  local_2998 = -1;
  local_2994 = -1;
  local_2990 = 0;
  local_298c = 0;
  local_2988 = 0;
  bVar14 = false;
  local_299c = 0;
  iVar15 = 0;
  do {
    if (iVar8 == local_2994) {
      iVar10 = local_2988;
LAB_ram_02d3b06c:
      if (iVar15 == 6) {
        if (bVar14) {
          if (iVar8 != local_2994) goto LAB_ram_02d3b07c;
          goto LAB_ram_02d3b082;
        }
        goto LAB_ram_02d3b29e;
      }
LAB_ram_02d3b0e2:
      if (iVar10 <= param_5) {
        if (iVar10 < param_5 + -5) {
          local_2990 = uVar13;
          if (iVar8 != local_2994) {
            local_2920 = *param_3;
            uStack_291c = param_3[1];
            uStack_2918 = param_3[2];
            uStack_2914 = param_3[3];
            uStack_2910 = param_3[4];
            uStack_290c = param_3[5];
            uStack_2908 = param_3[6];
            uStack_2904 = param_3[7];
            uStack_2900 = param_3[8];
            uStack_28fc = param_3[9];
            local_28f8 = param_3[10];
            uStack_28f4 = param_3[0xb];
            if (0x4fb < uStack_2908) {
              pcVar2 = "assertion failed: psRangeEnc->offs <= 1275";
              uVar19 = 0x125;
              goto LAB_ram_02d3b164;
            }
            goto LAB_ram_02d3b16a;
          }
          goto LAB_ram_02d3b194;
        }
        goto LAB_ram_02d3b29e;
      }
LAB_ram_02d3b0e6:
      if ((bVar14) || (iVar15 < 2)) {
        local_29a0 = uVar13;
        local_298c = iVar10;
        if (!bVar14) {
          local_299c = 1;
          goto LAB_ram_02d3b348;
        }
        local_299c = 1;
        iVar3 = iVar8;
        goto LAB_ram_02d3b1aa;
      }
      iVar8 = -1;
      local_2774 = (local_2774 >> 1) + local_2774;
      local_299c = 0;
LAB_ram_02d3b348:
      iVar22 = *(int *)(param_1 + 0x11e4);
      iVar3 = 0;
      while (iVar3 < iVar22) {
        iVar5 = 0;
        for (iVar11 = iVar3 * *(int *)(param_1 + 0x11ec);
            iVar11 < (iVar3 + 1) * *(int *)(param_1 + 0x11ec); iVar11 = iVar11 + 1) {
          iVar12 = (int)*(char *)(param_1 + iVar11 + 0x12a4);
          iVar5 = iVar5 + (iVar12 * (uint)(-1 < iVar12) | -iVar12 * (uint)(iVar12 < 0));
        }
        if ((iVar15 == 0) || ((iVar5 < local_2960[iVar3] && (local_2970[iVar3] == 0)))) {
          local_2978[iVar3] = (short)uVar13;
          local_2960[iVar3] = iVar5;
        }
        else {
          local_2970[iVar3] = 1;
        }
        iVar3 = iVar3 + 1;
      }
      bVar14 = false;
      iVar3 = iVar8;
LAB_ram_02d3b304:
      if (iVar10 <= param_5) {
        uVar9 = FUN_ram_02d39980(((iVar10 - param_5) * 0x80) / *(int *)(param_1 + 0x11e8) + 0x800);
        iVar8 = ((int)((uVar9 & 0xffff) * uVar13) >> 0x10) + ((int)uVar9 >> 0x10) * uVar13;
        goto LAB_ram_02d3b1dc;
      }
      if ((int)uVar13 < 0x4000) {
        iVar8 = uVar13 << 1;
        goto LAB_ram_02d3b1dc;
      }
      uVar13 = 0x7fff;
    }
    else {
      if (iVar8 == local_2998) {
        iVar10 = local_298c;
        goto LAB_ram_02d3b06c;
      }
      if (iVar15 != 0) {
        *param_3 = local_2950;
        param_3[1] = uStack_294c;
        param_3[2] = uStack_2948;
        param_3[3] = uStack_2944;
        param_3[4] = uStack_2940;
        param_3[5] = uStack_293c;
        param_3[6] = uStack_2938;
        param_3[7] = uStack_2934;
        param_3[8] = uStack_2930;
        param_3[9] = uStack_292c;
        param_3[10] = local_2928;
        param_3[0xb] = uStack_2924;
        FUN_ram_02d10ba6(local_2980,auStack_2230,0x1100);
        *(undefined1 *)(param_1 + 0x12a2) = (undefined1)local_29b8;
        *(undefined2 *)(param_1 + 0x168c) = (undefined2)local_29a8;
        *(undefined4 *)(param_1 + 0x1688) = local_29ac;
      }
      if ((*(int *)(param_1 + 0x1214) < 2) && (*(int *)(param_1 + 0x1240) < 1)) {
        *(undefined1 **)((int)aiStack_29e8 + iVar6) = auStack_28a0;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 4) = auStack_2864;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 8) = auStack_2784;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0xc) = auStack_2794;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x10) = auStack_27a4;
        *(int **)((int)aiStack_29e8 + iVar6 + 0x14) = local_28f0;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x18) = auStack_2874;
        *(int *)((int)aiStack_29e8 + iVar6 + 0x1c) = local_2774;
        *(undefined4 *)((int)aiStack_29e8 + iVar6 + 0x20) = local_2878;
        FUN_ram_02d4199a(param_1,local_2980,local_2984,iVar17,param_1 + 0x12a4,auStack_28e0);
      }
      else {
        *(undefined1 **)((int)aiStack_29e8 + iVar6) = auStack_28a0;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 4) = auStack_2864;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 8) = auStack_2784;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0xc) = auStack_2794;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x10) = auStack_27a4;
        *(int **)((int)aiStack_29e8 + iVar6 + 0x14) = local_28f0;
        *(undefined1 **)((int)aiStack_29e8 + iVar6 + 0x18) = auStack_2874;
        *(int *)((int)aiStack_29e8 + iVar6 + 0x1c) = local_2774;
        *(undefined4 *)((int)aiStack_29e8 + iVar6 + 0x20) = local_2878;
        FUN_ram_02d42550(param_1,local_2980,local_2984,iVar17,param_1 + 0x12a4,auStack_28e0);
      }
      if ((iVar15 == 6) && (!bVar14)) {
        local_2920 = *param_3;
        uStack_291c = param_3[1];
        uStack_2918 = param_3[2];
        uStack_2914 = param_3[3];
        uStack_2910 = param_3[4];
        uStack_290c = param_3[5];
        uStack_2908 = param_3[6];
        uStack_2904 = param_3[7];
        uStack_2900 = param_3[8];
        uStack_28fc = param_3[9];
        local_28f8 = param_3[10];
        uStack_28f4 = param_3[0xb];
      }
      FUN_ram_02d37d6c(param_1,param_3,*(undefined4 *)(param_1 + 0x1674),0,local_297c);
      local_29a4 = (undefined1 *)(param_1 + 0x12a4);
      FUN_ram_02d380a0(param_3,(int)*(char *)(param_1 + 0x129d),(int)*(char *)(param_1 + 0x129e),
                       local_29a4,*(undefined4 *)(param_1 + 0x11e8));
      iVar10 = 0;
      for (uVar9 = param_3[7]; (uVar9 & 0x80000000) == 0; uVar9 = uVar9 << 1 | 1) {
        iVar10 = iVar10 + 1;
      }
      iVar10 = iVar10 + -0x20 + param_3[5];
      if (iVar15 != 6) {
        if ((local_29bc != 0) || (iVar15 != 0)) goto LAB_ram_02d3b0e2;
        if (param_5 < iVar10) goto LAB_ram_02d3b0e6;
        goto LAB_ram_02d3b29e;
      }
      if (!bVar14) {
        if (param_5 < iVar10) {
          *param_3 = local_2920;
          param_3[1] = uStack_291c;
          param_3[2] = uStack_2918;
          param_3[3] = uStack_2914;
          param_3[4] = uStack_2910;
          param_3[5] = uStack_290c;
          param_3[6] = uStack_2908;
          param_3[7] = uStack_2904;
          param_3[8] = uStack_2900;
          param_3[9] = uStack_28fc;
          param_3[10] = local_28f8;
          param_3[0xb] = uStack_28f4;
          iVar6 = *(int *)(param_1 + 0x11e4);
          *(undefined1 *)(param_1 + 0x1c00) = local_2730;
          puVar4 = (undefined1 *)(param_1 + 0x1280);
          for (iVar17 = 0; iVar17 < iVar6; iVar17 = iVar17 + 1) {
            *puVar4 = 4;
            puVar4 = puVar4 + 1;
          }
          if (local_297c != 2) {
            *(undefined1 *)(param_1 + 0x1280) = local_2730;
          }
          iVar6 = *(int *)(param_1 + 0x11e8);
          *(undefined2 *)(param_1 + 0x168c) = (undefined2)local_29a8;
          *(undefined4 *)(param_1 + 0x1688) = local_29ac;
          puVar4 = local_29a4;
          for (iVar17 = 0; iVar17 < iVar6; iVar17 = iVar17 + 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          FUN_ram_02d37d6c(param_1,param_3,*(undefined4 *)(param_1 + 0x1674),0,local_297c);
          FUN_ram_02d380a0(param_3,(int)*(char *)(param_1 + 0x129d),(int)*(char *)(param_1 + 0x129e)
                           ,local_29a4,*(undefined4 *)(param_1 + 0x11e8));
        }
        goto LAB_ram_02d3b29e;
      }
LAB_ram_02d3b07c:
      if (iVar10 <= param_5) goto LAB_ram_02d3b29e;
LAB_ram_02d3b082:
      *param_3 = local_2920;
      param_3[1] = uStack_291c;
      param_3[2] = uStack_2918;
      param_3[3] = uStack_2914;
      param_3[4] = uStack_2910;
      param_3[5] = uStack_290c;
      param_3[6] = uStack_2908;
      param_3[7] = uStack_2904;
      param_3[8] = uStack_2900;
      param_3[9] = uStack_28fc;
      param_3[10] = local_28f8;
      param_3[0xb] = uStack_28f4;
      if (uStack_2908 < 0x4fc) {
        FUN_ram_02d10ba6(*param_3,auStack_272c,uStack_2908);
        FUN_ram_02d10ba6(local_2980,auStack_1130,0x1100);
        *(undefined1 *)(param_1 + 0x1c00) = uVar18;
        goto LAB_ram_02d3b29e;
      }
      pcVar2 = "assertion failed: sRangeEnc_copy2.offs <= 1275";
      uVar19 = 0x109;
LAB_ram_02d3b164:
      FUN_ram_02d31168(pcVar2,"silk/fixed/encode_frame_FIX.c",uVar19);
      iVar10 = extraout_a3;
LAB_ram_02d3b16a:
      local_2988 = iVar10;
      FUN_ram_02d10ba6(auStack_272c,*param_3);
      FUN_ram_02d10ba6(auStack_1130,local_2980,0x1100);
      uVar18 = *(undefined1 *)(param_1 + 0x1c00);
      iVar10 = local_2988;
      local_2994 = iVar8;
LAB_ram_02d3b194:
      bVar14 = true;
      iVar3 = local_2998;
      local_2988 = iVar10;
      if ((local_299c & 1) == 0) goto LAB_ram_02d3b304;
LAB_ram_02d3b1aa:
      bVar14 = true;
      uVar13 = (uint)(short)((short)((int)((param_5 - local_2988) * (local_29a0 - local_2990)) /
                                    (local_298c - local_2988)) + (short)local_2990);
      iVar8 = (int)(local_29a0 - local_2990) >> 2;
      if ((int)uVar13 <= (int)(local_2990 + iVar8)) {
        iVar8 = local_29a0 - iVar8;
        if ((int)uVar13 < iVar8) goto LAB_ram_02d3b1dc;
        goto LAB_ram_02d3b1f2;
      }
      iVar8 = iVar8 + (local_2990 & 0xffff);
LAB_ram_02d3b1dc:
      uVar13 = (uint)(short)iVar8;
    }
LAB_ram_02d3b1f2:
    iVar10 = *(int *)(param_1 + 0x11e4);
    piVar7 = local_28f0;
    for (iVar8 = 0; iVar8 < iVar10; iVar8 = iVar8 + 1) {
      if (local_2970[iVar8] == 0) {
        uVar9 = uVar13;
      }
      else {
        uVar9 = (int)local_2978[iVar8];
      }
      iVar22 = ((int)((piVar7[0x6c] & 0xffffU) * uVar9) >> 0x10) + (piVar7[0x6c] >> 0x10) * uVar9;
      if (iVar22 < 0x800000) {
        if (iVar22 < -0x800000) {
          iVar22 = -0x80000000;
        }
        else {
          iVar22 = iVar22 * 0x100;
        }
      }
      else {
        iVar22 = 0x7fffff00;
      }
      *piVar7 = iVar22;
      piVar7 = piVar7 + 1;
    }
    *(undefined1 *)(param_1 + 0x1c00) = local_2730;
    FUN_ram_02d41626(local_2984,local_28f0,param_1 + 0x1c00,local_297c == 2);
    iVar8 = FUN_ram_02d417dc(local_2984,*(undefined4 *)(param_1 + 0x11e4));
    iVar15 = iVar15 + 1;
    local_2998 = iVar3;
  } while( true );
}
