// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000222cc、memcpy、FUN_0002bc40、FUN_0002c36c、FUN_0002bf30，操作全局量 LAB_0002b038、LAB_0002ae7e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002aa8c
// 地址：0x2aa8c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
FUN_0002aa8c(int param_1,int *param_2,undefined4 *param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  char cVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int *piVar18;
  void *pvVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  int iVar26;
  int aiStack_2a90 [12];
  undefined1 auStack_2a60 [4];
  int local_2a5c;
  undefined4 *local_2a58;
  undefined4 local_2a54;
  int local_2a50;
  int local_2a4c;
  undefined1 *local_2a48;
  int local_2a44;
  undefined1 *local_2a40;
  undefined1 *local_2a3c;
  undefined1 *local_2a38;
  undefined1 *local_2a34;
  undefined4 *local_2a30;
  int local_2a2c;
  int *local_2a28;
  void *local_2a24;
  int local_2a20;
  int local_2a1c;
  int local_2a18;
  int local_2a14;
  void *local_2a10;
  uint local_2a0c;
  undefined4 *local_2a08;
  int local_2a04;
  int local_2a00;
  int *local_29fc;
  uint local_29f8;
  int local_29f4;
  int local_29f0;
  int *local_29ec;
  undefined4 local_29e4 [15];
  undefined1 local_29a8 [36];
  int aiStack_2984 [7];
  undefined1 auStack_2968 [92];
  undefined4 local_290c [108];
  undefined1 auStack_275c [1276];
  undefined1 auStack_2260 [4380];
  undefined1 auStack_1144 [4384];

  piVar18 = (int *)(param_1 + 0x1200);
  *(byte *)(param_1 + 0x12c2) = (byte)*(int *)(param_1 + 0x1224) & 3;
  *(int *)(param_1 + 0x1224) = *(int *)(param_1 + 0x1224) + 1;
  local_2a10 = (void *)(param_1 + 0x208c);
  pvVar19 = (void *)((int)local_2a10 + *(int *)(param_1 + 0x1208) * 2);
  local_2a28 = param_2;
  local_2a00 = param_4;
  local_29fc = piVar18;
  FUN_000222cc(param_1 + 0x10,(void *)(param_1 + 0x140a),*piVar18);
  memcpy((void *)(*(int *)(param_1 + 0x11f8) * 10 + (int)pvVar19),(void *)(param_1 + 0x140a),
         *piVar18 << 1);
  if (*(int *)(param_1 + 0x1268) == 0) {
    iVar9 = *(int *)(param_1 + 0x1208);
    local_2a38 = auStack_2968;
    iVar3 = -((*(int *)(param_1 + 0x120c) + *local_29fc + iVar9) * 2 + 7U & 0xfffffff8);
    puVar25 = auStack_2a60 + iVar3;
    local_2a48 = (undefined1 *)aiStack_2a90;
    local_29ec = aiStack_2984;
    *(undefined4 *)((int)aiStack_2a90 + iVar3) = *(undefined4 *)(param_1 + 0x1404);
    FUN_0002bc40(param_1,aiStack_2984,puVar25,pvVar19);
    *(undefined4 *)((int)aiStack_2a90 + iVar3) = *(undefined4 *)(param_1 + 0x1404);
    piVar18 = local_29ec;
    FUN_0002c36c(param_1,local_29ec,puVar25 + iVar9 * 2,pvVar19);
    iVar9 = local_2a00;
    *(int *)((int)aiStack_2a90 + iVar3) = local_2a00;
    FUN_0002bf30(param_1,piVar18,puVar25,pvVar19);
    FUN_0002d820(param_1,piVar18,iVar9);
    iVar9 = -(*local_29fc * 4 + 7U & 0xfffffff8);
    local_2a34 = auStack_2a60 + iVar9 + iVar3;
    FUN_0002d548(param_1,piVar18,local_2a34,pvVar19);
    if ((*(int *)(param_1 + 0x17ec) == 0) || (*(int *)(param_1 + 0x11cc) < 0x4e)) {
      local_2a24 = (void *)(param_1 + 0x90);
      iVar26 = *(int *)(param_1 + 0x11fc);
      local_2a08 = (undefined4 *)(param_1 + 0x12a0);
      local_2a40 = auStack_2260;
    }
    else {
      iVar26 = *(int *)(param_1 + 0x1694);
      local_2a24 = (void *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + (iVar26 + 0x4a4) * 4 + 4) = 1;
      puVar22 = (undefined4 *)(iVar26 * 0x24 + param_1 + 0x17f4);
      local_2a08 = (undefined4 *)(param_1 + 0x12a0);
      memcpy(auStack_1144,local_2a24,0x111c);
      puVar10 = puVar22;
      puVar24 = (undefined4 *)(param_1 + 0x12a0);
      do {
        puVar16 = puVar24 + 4;
        uVar20 = puVar24[1];
        puVar11 = puVar10 + 4;
        uVar15 = puVar24[2];
        uVar7 = puVar24[3];
        *puVar10 = *puVar24;
        puVar10[1] = uVar20;
        puVar10[2] = uVar15;
        puVar10[3] = uVar7;
        puVar10 = puVar11;
        puVar24 = puVar16;
      } while (puVar16 != (undefined4 *)(param_1 + 0x12c0));
      local_2a40 = auStack_2260;
      *puVar11 = *puVar16;
      iVar21 = *(int *)(param_1 + 0x11fc);
      memcpy(local_2a40,local_29ec,iVar21 << 2);
      if ((*(int *)(param_1 + 0x1694) == 0) ||
         (*(int *)(param_1 + (*(int *)(param_1 + 0x1694) + 0x4a3) * 4 + 4) == 0)) {
        iVar26 = iVar26 * 0x24 + param_1;
        *(undefined1 *)(param_1 + 0x11d4) = *(undefined1 *)(param_1 + 0x1c20);
        cVar14 = *(char *)(iVar26 + 0x17f4) + (char)*(undefined4 *)(param_1 + 0x17f0);
        if ('>' < cVar14) {
          cVar14 = '?';
        }
        *(char *)(iVar26 + 0x17f4) = cVar14;
      }
      *(int *)((int)aiStack_2a90 + iVar9 + iVar3) = iVar21;
      FUN_000221f8(local_29ec,puVar22,param_1 + 0x11d4,local_2a00 == 2);
      piVar18 = local_29ec;
      puVar25 = local_2a38;
      if ((*(int *)(param_1 + 0x122c) < 2) && (*(int *)(param_1 + 0x1260) < 1)) {
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x28) = local_29ec[0x1e];
        iVar26 = piVar18[0x77];
        *(int **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x1c) = piVar18;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x20) = puVar25 + 0x60;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x18) = puVar25 + 0x170;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x24) = iVar26;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x10) = puVar25 + 0x1b0;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x14) = puVar25 + 0x1a0;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0xc) = puVar25 + 0xf0;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 8) = puVar25 + 0x34;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 4) = puVar25 + -0xc;
        puVar25 = local_2a34;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3) =
             *(int *)(param_1 + 0x1694) * 0x140 + param_1 + 0x1860;
        FUN_000225d0(param_1,auStack_1144,puVar22,puVar25);
      }
      else {
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x28) = local_29ec[0x1e];
        iVar26 = piVar18[0x77];
        *(int **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x1c) = piVar18;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x20) = puVar25 + 0x60;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x18) = puVar25 + 0x170;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x24) = iVar26;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x10) = puVar25 + 0x1b0;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x14) = puVar25 + 0x1a0;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 8) = puVar25 + 0x34;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0xc) = puVar25 + 0xf0;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 4) = puVar25 + -0xc;
        puVar25 = local_2a34;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3) =
             *(int *)(param_1 + 0x1694) * 0x140 + param_1 + 0x1860;
        FUN_00023064(param_1,auStack_1144,puVar22,puVar25);
      }
      iVar26 = *(int *)(param_1 + 0x11fc);
      memcpy(local_29ec,local_2a40,iVar26 << 2);
    }
    local_2a3c = local_29a8;
    local_2a58 = local_29e4;
    iVar26 = FUN_00022280(local_2a08,iVar26);
    piVar18 = local_29ec;
    local_2a30 = param_3 + 0xc;
    puVar10 = param_3;
    puVar24 = local_29e4;
    do {
      puVar22 = puVar10 + 4;
      uVar15 = puVar10[1];
      uVar7 = puVar10[2];
      uVar20 = puVar10[3];
      *puVar24 = *puVar10;
      puVar24[1] = uVar15;
      puVar24[2] = uVar7;
      puVar24[3] = uVar20;
      puVar10 = puVar22;
      puVar24 = puVar24 + 4;
    } while (puVar22 != local_2a30);
    local_2a1c = 0;
    memcpy(local_2a40,local_2a24,0x111c);
    local_2a4c = (int)*(char *)(param_1 + 0x12c2);
    local_2a54 = *(undefined4 *)(param_1 + 0x16a8);
    local_2a50 = (int)*(short *)(param_1 + 0x16ac);
    local_2a04 = -1;
    local_2a2c = 0x7fffff00;
    local_29f4 = 0;
    local_2a20 = 0;
    local_2a14 = 0;
    local_29f8 = 0;
    local_2a0c = 0;
    local_29f0 = 0;
    local_2a44 = 0;
    local_2a18 = -1;
    local_2a5c = 0x14ccd;
    local_29ec = (int *)0x100;
    if (iVar26 == -1) goto LAB_0002b038;
LAB_0002ae7e:
    if (iVar26 == local_2a18) {
      iVar21 = local_2a20;
      if (local_29f0 != 6) goto LAB_0002b042;
LAB_0002b138:
      if ((local_29f8 != 0) && (iVar26 == local_2a04 || param_5 < iVar21)) {
        puVar24 = (undefined4 *)(local_2a3c + -0xc);
        puVar10 = param_3;
        do {
          uVar15 = *puVar24;
          uVar7 = puVar24[1];
          uVar20 = puVar24[2];
          uVar17 = puVar24[3];
          puVar22 = puVar24 + 4;
          puVar24 = puVar24 + 4;
          *puVar10 = uVar15;
          puVar10[1] = uVar7;
          puVar10[2] = uVar20;
          puVar10[3] = uVar17;
          puVar10 = puVar10 + 4;
        } while (puVar22 != (undefined4 *)(local_2a3c + 0x24));
        memcpy((void *)*param_3,auStack_275c,*(size_t *)(local_2a3c + 0xc));
        memcpy(local_2a24,auStack_1144,0x111c);
        *(char *)(param_1 + 0x1c20) = (char)local_2a44;
      }
    }
    else {
      if (local_29f0 != 0) {
        puVar10 = local_2a58;
        puVar24 = param_3;
        do {
          uVar15 = *puVar10;
          uVar7 = puVar10[1];
          uVar20 = puVar10[2];
          uVar17 = puVar10[3];
          puVar22 = puVar10 + 4;
          puVar10 = puVar10 + 4;
          *puVar24 = uVar15;
          puVar24[1] = uVar7;
          puVar24[2] = uVar20;
          puVar24[3] = uVar17;
          puVar24 = puVar24 + 4;
        } while (puVar22 != (undefined4 *)(local_2a3c + -0xc));
        memcpy(local_2a24,local_2a40,0x111c);
        *(char *)(param_1 + 0x12c2) = (char)local_2a4c;
        *(short *)(param_1 + 0x16ac) = (short)local_2a50;
        *(undefined4 *)(param_1 + 0x16a8) = local_2a54;
      }
      puVar25 = local_2a38;
      if ((*(int *)(param_1 + 0x122c) < 2) && (*(int *)(param_1 + 0x1260) < 1)) {
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x28) = piVar18[0x1e];
        iVar21 = piVar18[0x77];
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x20) = puVar25 + 0x60;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x18) = puVar25 + 0x170;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x24) = iVar21;
        *(int **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x1c) = piVar18;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3) = param_1 + 0x12c4;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x14) = puVar25 + 0x1a0;
        puVar4 = local_2a34;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x10) = puVar25 + 0x1b0;
        puVar10 = local_2a08;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0xc) = puVar25 + 0xf0;
        pvVar19 = local_2a24;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 8) = puVar25 + 0x34;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 4) = puVar25 + -0xc;
        FUN_000225d0(param_1,pvVar19,puVar10,puVar4);
      }
      else {
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x28) = piVar18[0x1e];
        iVar21 = piVar18[0x77];
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x20) = puVar25 + 0x60;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x18) = puVar25 + 0x170;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3 + 0x24) = iVar21;
        *(int **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x1c) = piVar18;
        *(int *)((int)aiStack_2a90 + iVar9 + iVar3) = param_1 + 0x12c4;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x14) = puVar25 + 0x1a0;
        puVar4 = local_2a34;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0x10) = puVar25 + 0x1b0;
        puVar10 = local_2a08;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 0xc) = puVar25 + 0xf0;
        pvVar19 = local_2a24;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 8) = puVar25 + 0x34;
        *(undefined1 **)((int)aiStack_2a90 + iVar9 + iVar3 + 4) = puVar25 + -0xc;
        FUN_00023064(param_1,pvVar19,puVar10,puVar4);
      }
      uVar15 = *(undefined4 *)(param_1 + 0x1694);
      *(int *)((int)aiStack_2a90 + iVar9 + iVar3) = local_2a00;
      FUN_00021980(param_1,param_3,uVar15,0);
      cVar14 = *(char *)(param_1 + 0x12be);
      cVar1 = *(char *)(param_1 + 0x12bd);
      *(int *)((int)aiStack_2a90 + iVar9 + iVar3) = *local_29fc;
      FUN_00021d28(param_3,(int)cVar1,(int)cVar14,param_1 + 0x12c4);
      iVar21 = param_3[5] - (0x20 - LZCOUNT(param_3[7]));
      if (local_29f0 != 0 || param_6 != 0) goto LAB_0002b03c;
      if (param_5 < iVar21) {
LAB_0002af58:
        local_2a1c = (int)local_29ec;
        local_2a0c = 1;
        uVar23 = local_29f8;
        local_2a20 = iVar21;
        local_2a18 = iVar26;
LAB_0002af6e:
        if (local_29f8 == 0) goto LAB_0002b0dc;
LAB_0002af76:
        sVar5 = (short)local_29f4;
        iVar26 = local_2a1c - local_29f4;
        sVar6 = FUN_00036c28(iVar26 * (param_5 - local_2a14),local_2a20 - local_2a14);
        iVar26 = iVar26 >> 2;
        local_29ec = (int *)(int)(short)(sVar5 + sVar6);
        if (local_29f4 + iVar26 < (int)local_29ec) {
          local_2a0c = local_29f8;
          local_29ec = (int *)(int)(short)((short)iVar26 + sVar5);
        }
        else {
          if ((int)local_29ec < local_2a1c - iVar26) {
            local_29ec = (int *)(int)(short)(local_2a1c - iVar26);
          }
          local_2a0c = local_29f8;
        }
        do {
          iVar26 = local_2a00;
          iVar21 = *(int *)(param_1 + 0x11fc);
          if (0 < iVar21) {
            piVar12 = piVar18;
            do {
              iVar2 = (int)((ulonglong)((longlong)piVar12[0x85] * (longlong)(short)local_29ec) >>
                           0x10);
              iVar8 = local_2a2c;
              if ((iVar2 < 0x800000) && (iVar8 = -0x80000000, -0x800001 < iVar2)) {
                iVar8 = iVar2 << 8;
              }
              piVar13 = piVar12 + 1;
              *piVar12 = iVar8;
              piVar12 = piVar13;
            } while (piVar18 + iVar21 != piVar13);
          }
          *(undefined1 *)(param_1 + 0x1c20) = (char)piVar18[0x89];
          local_29f0 = local_29f0 + 1;
          *(int *)((int)aiStack_2a90 + iVar9 + iVar3) = iVar21;
          puVar10 = local_2a08;
          FUN_000220f8(local_2a08,piVar18,(undefined1 *)(param_1 + 0x1c20),iVar26 == 2);
          iVar26 = FUN_00022280(puVar10,*(undefined4 *)(param_1 + 0x11fc));
          if (iVar26 != local_2a04) goto LAB_0002ae7e;
LAB_0002b038:
          iVar21 = local_2a14;
LAB_0002b03c:
          if (local_29f0 == 6) goto LAB_0002b138;
LAB_0002b042:
          if (param_5 < iVar21) {
            if (local_29f0 < 2) {
              uVar23 = 0;
            }
            else {
              uVar23 = (local_29f8 ^ 1) & 1;
            }
            if (uVar23 == 0) goto LAB_0002af58;
            iVar26 = *local_29fc;
            local_2a0c = 0;
            local_29f8 = 0;
            piVar18[0x77] = piVar18[0x77] + (piVar18[0x77] >> 1);
            iVar26 = FUN_00036c28((iVar21 - param_5) * 0x80,iVar26);
            local_2a18 = -1;
            iVar26 = FUN_000286d0(iVar26 + 0x800);
            if (0x1ffff < iVar26) {
              iVar26 = 0x20000;
            }
LAB_0002b1c4:
            if (iVar26 < local_2a5c) {
              iVar26 = local_2a5c;
            }
          }
          else {
            if (param_5 + -5 <= iVar21) break;
            local_29f4 = (int)local_29ec;
            if (iVar26 == local_2a04) {
              uVar23 = 1;
              local_29f8 = local_2a0c;
              local_2a14 = iVar21;
              goto LAB_0002af6e;
            }
            puVar10 = (undefined4 *)(local_2a3c + -0xc);
            puVar24 = param_3;
            do {
              uVar20 = puVar24[3];
              puVar22 = puVar24 + 4;
              uVar15 = puVar24[1];
              uVar7 = puVar24[2];
              *puVar10 = *puVar24;
              puVar10[1] = uVar15;
              puVar10[2] = uVar7;
              puVar10[3] = uVar20;
              puVar10 = puVar10 + 4;
              puVar24 = puVar22;
            } while (puVar22 != local_2a30);
            memcpy(auStack_275c,(void *)*param_3,param_3[6]);
            local_2a04 = iVar26;
            memcpy(auStack_1144,local_2a24,0x111c);
            uVar23 = 1;
            local_29f8 = local_2a0c;
            local_2a44 = (int)*(char *)(param_1 + 0x1c20);
            local_2a14 = iVar21;
            if (local_2a0c != 0) goto LAB_0002af76;
LAB_0002b0dc:
            iVar26 = FUN_00036c28((iVar21 - param_5) * 0x80,*local_29fc);
            iVar26 = FUN_000286d0(iVar26 + 0x800);
            if (0x1ffff < iVar26) {
              iVar26 = 0x20000;
            }
            local_29f8 = uVar23;
            if (param_5 < iVar21) goto LAB_0002b1c4;
          }
          local_29ec = (int *)(int)(short)((ulonglong)
                                           ((longlong)iVar26 * (longlong)(short)local_29ec) >> 0x10)
          ;
        } while( true );
      }
    }
  }
  memmove(local_2a10,(void *)(param_1 + (*local_29fc + 0x1046) * 2),
          (*(int *)(param_1 + 0x11f8) * 5 + *(int *)(param_1 + 0x1208)) * 2);
  if (*(int *)(param_1 + 0x1268) == 0) {
    *(undefined1 *)(param_1 + 0x11d5) = *(undefined1 *)(param_1 + 0x12bd);
    uVar15 = local_290c[*(int *)(param_1 + 0x11fc)];
    *(undefined4 *)(param_1 + 0x1258) = 0;
    *(undefined4 *)(param_1 + 0x11d8) = uVar15;
    *local_2a28 = LZCOUNT(param_3[7]) + param_3[5] + -0x19 >> 3;
  }
  else {
    *local_2a28 = 0;
  }
  return 0;
}
