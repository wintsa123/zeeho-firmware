// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001bd4b4、FUN_001bcbc8、FUN_001bcc78、memset、FUN_001bd404，操作全局量 LAB_001b7b6a、LAB_001b80de，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001b7afc
// 地址：0x1b7afc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001b7afc(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  size_t sVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  size_t sVar24;
  int *piVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  char *pcVar32;
  int iVar33;
  size_t sVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  bool bVar38;
  uint local_9c;
  uint local_94;
  char *local_84;
  char *local_80;
  char *local_78;
  int local_70;
  char acStack_40 [2];
  undefined1 auStack_3e [2];
  int local_3c [4];
  int local_2c;

  iVar36 = *(int *)(param_1 + 0xb4);
  uVar30 = 1 << (param_4 & 0xff);
  uVar19 = uVar30 + param_2;
  iVar18 = *(int *)(param_1 + 0x88);
  iVar22 = *(int *)(iVar36 + 0x3340);
  iVar14 = *(int *)(param_1 + 0xb8);
  iVar33 = *(int *)(iVar14 + 0x18);
  iVar31 = *(int *)(iVar36 + 0x3318);
  *(int *)(iVar18 + 0x7a00) = param_5;
  if (iVar22 < (int)uVar19) {
    uVar9 = *(uint *)(iVar36 + 0x3308);
LAB_001b7b6a:
    local_9c = (uint)(uVar9 < param_4);
  }
  else {
    uVar9 = *(uint *)(iVar36 + 0x3308);
    if ((*(int *)(iVar36 + 0x3344) < (int)(uVar30 + param_3)) || (param_4 <= uVar9))
    goto LAB_001b7b6a;
    local_9c = FUN_001bd4b4(param_1,param_5,param_2,param_3);
    iVar14 = *(int *)(param_1 + 0xb8);
  }
  if ((*(char *)(iVar14 + 0x16) != '\0') &&
     ((uint)(*(int *)(*(int *)(param_1 + 0xb4) + 0x3318) - *(int *)(iVar14 + 0x18)) <= param_4)) {
    *(undefined1 *)(iVar18 + 300) = 0;
    *(undefined4 *)(iVar18 + 0x118) = 0;
  }
  if ((*(char *)(param_1 + 0xbe8) != '\0') &&
     (*(int *)(*(int *)(param_1 + 0xb4) + 0x3318) - (uint)*(byte *)(iVar14 + 0x660) <= param_4)) {
    *(undefined1 *)(iVar18 + 0x12d) = 0;
  }
  if (local_9c != 0) {
    iVar14 = param_4 - 1;
    param_5 = param_5 + 1;
    uVar9 = FUN_001b7afc(param_1,param_2,param_3,iVar14,param_5);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    iVar36 = (int)uVar30 >> 1;
    uVar23 = (1 << (iVar31 - iVar33 & 0xffU)) - 1;
    iVar22 = param_2 + iVar36;
    iVar31 = param_3 + iVar36;
    if (uVar9 == 0) {
LAB_001b80de:
      if (((uVar30 + param_3 | uVar19) & uVar23) == 0) {
        *(int *)(iVar18 + 0x114) = (int)*(char *)(iVar18 + 0x110);
      }
      return 0;
    }
    iVar33 = *(int *)(param_1 + 0xb4);
    if (iVar22 < *(int *)(iVar33 + 0x3340)) {
      uVar9 = FUN_001b7afc(param_1,iVar22,param_3,iVar14,param_5);
      if ((int)uVar9 < 0) {
        return uVar9;
      }
      if (uVar9 == 0) goto LAB_001b80de;
      iVar33 = *(int *)(param_1 + 0xb4);
    }
    if (iVar31 < *(int *)(iVar33 + 0x3344)) {
      uVar9 = FUN_001b7afc(param_1,param_2,iVar31,iVar14,param_5);
      if ((int)uVar9 < 0) {
        return uVar9;
      }
      if (uVar9 == 0) goto LAB_001b80de;
      iVar33 = *(int *)(param_1 + 0xb4);
      iVar10 = *(int *)(iVar33 + 0x3340);
      if ((iVar10 <= iVar22) || (*(int *)(iVar33 + 0x3344) <= iVar31)) goto LAB_001b7c26;
      uVar9 = FUN_001b7afc(param_1,iVar22,iVar31,iVar14,param_5);
      if ((int)uVar9 < 0) {
        return uVar9;
      }
      if (((uVar19 & uVar23) == 0) && ((uVar30 + param_3 & uVar23) == 0)) goto LAB_001b7c36;
LAB_001b7c40:
      if (uVar9 == 0) {
        return 0;
      }
      iVar33 = *(int *)(param_1 + 0xb4);
    }
    else {
      iVar10 = *(int *)(iVar33 + 0x3340);
LAB_001b7c26:
      if ((uVar19 & uVar23) != 0) goto LAB_001b7c50;
      if ((uVar30 + param_3 & uVar23) == 0) {
LAB_001b7c36:
        *(int *)(iVar18 + 0x114) = (int)*(char *)(iVar18 + 0x110);
        goto LAB_001b7c40;
      }
    }
    iVar10 = *(int *)(iVar33 + 0x3340);
LAB_001b7c50:
    if (iVar22 + iVar36 < iVar10) {
      return 1;
    }
    if (iVar36 + iVar31 < *(int *)(iVar33 + 0x3344)) {
      return 1;
    }
    return 0;
  }
  iVar18 = *(int *)(param_1 + 0xb4);
  iVar10 = *(int *)(param_1 + 0x88);
  uVar9 = *(uint *)(iVar18 + 0x3308);
  iVar33 = *(int *)(iVar18 + 0x3354);
  iVar36 = (int)param_2 >> (uVar9 & 0xff);
  iVar22 = *(int *)(iVar18 + 0x3318);
  iVar37 = (int)param_3 >> (uVar9 & 0xff);
  iVar31 = *(int *)(iVar14 + 0x18);
  sVar34 = (int)uVar30 >> (uVar9 & 0xff);
  iVar14 = iVar37 * iVar33 + iVar36;
  *(undefined1 *)(iVar10 + 0x7a14) = 0;
  iVar18 = *(int *)(param_1 + 0x1dc8);
  *(uint *)(iVar10 + 0x7a04) = param_2;
  *(uint *)(iVar10 + 0x7a08) = param_3;
  *(undefined4 *)(iVar10 + 0x7a0c) = 1;
  *(undefined4 *)(iVar10 + 0x7a10) = 0;
  *(undefined1 *)(iVar18 + iVar14) = 0;
  *(undefined4 *)(iVar10 + 0x7a20) = 0x1010101;
  if (*(char *)(*(int *)(param_1 + 0xb8) + 0x28) == '\0') {
    *(undefined1 *)(iVar10 + 0x7a16) = 0;
  }
  else {
    cVar1 = FUN_001bcbc8(param_1);
    *(char *)(iVar10 + 0x7a16) = cVar1;
    if (cVar1 != '\0') {
      iVar11 = *(int *)(param_1 + 0xb4);
      uVar9 = *(uint *)(iVar11 + 0x331c);
      iVar16 = *(int *)(iVar11 + 0x3364);
      iVar18 = uVar30 + param_3;
      if (*(int *)(iVar11 + 0x3344) <= (int)(uVar30 + param_3)) {
        iVar18 = *(int *)(iVar11 + 0x3344);
      }
      iVar18 = iVar18 >> (uVar9 & 0xff);
      iVar20 = (int)param_3 >> (uVar9 & 0xff);
      uVar23 = *(uint *)(iVar11 + 0x3340);
      if ((int)uVar19 <= (int)*(uint *)(iVar11 + 0x3340)) {
        uVar23 = uVar19;
      }
      if (iVar20 < iVar18) {
        iVar11 = (int)uVar23 >> (uVar9 & 0xff);
        iVar35 = (int)param_2 >> (uVar9 & 0xff);
        if (iVar35 < iVar11) {
          iVar27 = iVar20 * iVar16;
          iVar11 = iVar11 + iVar27;
          do {
            iVar8 = iVar35 + iVar27;
            do {
              *(undefined1 *)(*(int *)(param_1 + 0x1dd8) + iVar8) = 2;
              iVar8 = iVar8 + 1;
            } while (iVar11 != iVar8);
            iVar20 = iVar20 + 1;
            iVar27 = iVar27 + iVar16;
            iVar11 = iVar11 + iVar16;
          } while (iVar20 != iVar18);
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x968) != 2) {
    bVar3 = FUN_001bcc78(param_1,param_2,param_3,iVar36,iVar37);
    if (0 < (int)sVar34) {
      sVar24 = 0;
      iVar18 = iVar14;
      do {
        sVar24 = sVar24 + 1;
        pvVar4 = (void *)(*(int *)(param_1 + 0x1dc8) + iVar18);
        iVar18 = iVar18 + iVar33;
        memset(pvVar4,(uint)bVar3,sVar34);
      } while (sVar34 != sVar24);
    }
    if (bVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
    *(undefined4 *)(iVar10 + 0x7a0c) = uVar5;
LAB_001b7d4c:
    if (*(char *)(*(int *)(param_1 + 0x1dc8) + iVar14) == '\0') {
      if (*(int *)(param_1 + 0x968) == 2) goto LAB_001b81a8;
      iVar18 = FUN_001bd404(param_1);
      *(int *)(iVar10 + 0x7a0c) = iVar18;
      if (iVar18 == 1) goto LAB_001b7d7c;
      goto LAB_001b81b6;
    }
LAB_001b838c:
    FUN_001b6bb8(param_1,param_2,param_3,uVar30,uVar30,param_4,0);
    FUN_001b4b80(param_1,param_2,param_3,param_4);
    cVar1 = *(char *)(param_1 + 0xbd5);
joined_r0x001b83b8:
    if (cVar1 == '\0') {
      FUN_001c0ccc(param_1,param_2,param_3,param_4);
    }
    goto LAB_001b8224;
  }
  if (0 < (int)sVar34) {
    sVar24 = 0;
    iVar18 = iVar14;
    do {
      sVar24 = sVar24 + 1;
      pvVar4 = (void *)(*(int *)(param_1 + 0x1dc8) + iVar18);
      iVar18 = iVar18 + iVar33;
      memset(pvVar4,0,sVar34);
    } while (sVar34 != sVar24);
    goto LAB_001b7d4c;
  }
  if (*(char *)(*(int *)(param_1 + 0x1dc8) + iVar14) != '\0') goto LAB_001b838c;
LAB_001b81a8:
  if (*(int *)(iVar10 + 0x7a0c) != 1) {
LAB_001b81b6:
    iVar18 = FUN_001bd600(param_1,param_4);
    *(int *)(iVar10 + 0x7a10) = iVar18;
    if (iVar18 == 3) {
      if (*(int *)(iVar10 + 0x7a0c) != 1) {
        *(undefined1 *)(iVar10 + 0x7a14) = 0;
        goto LAB_001b81e4;
      }
      *(undefined1 *)(iVar10 + 0x7a14) = 1;
      goto LAB_001b7dae;
    }
    *(undefined1 *)(iVar10 + 0x7a14) = 0;
    if (*(int *)(iVar10 + 0x7a0c) == 1) goto LAB_001b7d96;
LAB_001b81e4:
    FUN_001b4b80(param_1,param_2,param_3,param_4);
    if (*(uint *)(iVar10 + 0x7a10) < 8) {
      uVar9 = (int)uVar30 >> 0x20;
      switch(*(uint *)(iVar10 + 0x7a10)) {
      case 0:
        FUN_001b6bb8(param_1,param_2,param_3,uVar30,uVar30,param_4,0);
        break;
      case 1:
        iVar18 = (int)uVar30 / 2;
        FUN_001b6bb8(param_1,param_2,param_3,uVar30,iVar18,param_4,0);
        FUN_001b6bb8(param_1,param_2,param_3 + iVar18,uVar30,iVar18,param_4,1);
        break;
      case 2:
        iVar18 = (int)uVar30 / 2;
        FUN_001b6bb8(param_1,param_2,param_3,iVar18,uVar30,param_4,0);
        FUN_001b6bb8(param_1,param_2 + iVar18,param_3,iVar18,uVar30,param_4,1);
        break;
      case 3:
        iVar18 = (int)uVar30 / 2;
        FUN_001b6bb8(param_1,param_2,param_3,iVar18,iVar18,param_4,0);
        FUN_001b6bb8(param_1,param_2 + iVar18,param_3,iVar18,iVar18,param_4,1);
        FUN_001b6bb8(param_1,param_2,param_3 + iVar18,iVar18,iVar18,param_4,2);
        FUN_001b6bb8(param_1,param_2 + iVar18,param_3 + iVar18,iVar18,iVar18,param_4,3);
        break;
      case 4:
        uVar9 = uVar30 + 3 & uVar9;
        if (uVar30 < 0xfffffffd) {
          uVar9 = uVar30;
        }
        FUN_001b6bb8(param_1,param_2,param_3,uVar30,(int)uVar9 >> 2,param_4,0);
        uVar7 = 3 << (param_4 & 0xff);
        uVar23 = uVar7 + 3 & (int)uVar7 >> 0x20;
        if (uVar7 < 0xfffffffd) {
          uVar23 = uVar7;
        }
        FUN_001b6bb8(param_1,param_2,param_3 + ((int)uVar9 >> 2),uVar30,(int)uVar23 >> 2,param_4,1);
        break;
      case 5:
        iVar18 = 3 << (param_4 & 0xff);
        if (iVar18 < 0) {
          iVar18 = iVar18 + 3;
        }
        FUN_001b6bb8(param_1,param_2,param_3,uVar30,iVar18 >> 2,param_4,0);
        uVar9 = uVar30 + 3 & uVar9;
        if (uVar30 < 0xfffffffd) {
          uVar9 = uVar30;
        }
        FUN_001b6bb8(param_1,param_2,param_3 + (iVar18 >> 2),uVar30,(int)uVar9 >> 2,param_4,1);
        break;
      case 6:
        uVar9 = uVar30 + 3 & uVar9;
        if (uVar30 < 0xfffffffd) {
          uVar9 = uVar30;
        }
        FUN_001b6bb8(param_1,param_2,param_3,(int)uVar9 >> 2,uVar30,param_4,0);
        uVar7 = 3 << (param_4 & 0xff);
        uVar23 = uVar7 & ~((int)uVar7 >> 0x20);
        if ((int)uVar7 < 0) {
          uVar23 = uVar7 + 3;
        }
        FUN_001b6bb8(param_1,param_2 + ((int)uVar9 >> 2),param_3,(int)uVar23 >> 2,uVar30,param_4,1);
        break;
      case 7:
        iVar18 = 3 << (param_4 & 0xff);
        if (iVar18 < 0) {
          iVar18 = iVar18 + 3;
        }
        FUN_001b6bb8(param_1,param_2,param_3,iVar18 >> 2,uVar30,param_4,0);
        uVar9 = uVar30 + 3 & uVar9;
        if (uVar30 < 0xfffffffd) {
          uVar9 = uVar30;
        }
        FUN_001b6bb8(param_1,param_2 + (iVar18 >> 2),param_3,(int)uVar9 >> 2,uVar30,param_4,1);
      }
    }
    goto LAB_001b8010;
  }
LAB_001b7d7c:
  if (*(uint *)(*(int *)(param_1 + 0xb4) + 0x3308) == param_4) goto LAB_001b81b6;
  iVar18 = *(int *)(iVar10 + 0x7a10);
LAB_001b7d96:
  if ((((iVar18 != 0) || (iVar18 = *(int *)(param_1 + 0xb4), *(int *)(iVar18 + 0x44) == 0)) ||
      (param_4 < *(uint *)(iVar18 + 0x32f8))) ||
     ((*(uint *)(iVar18 + 0x32fc) < param_4 || (iVar18 = FUN_001bd800(param_1), iVar18 == 0)))) {
LAB_001b7dae:
    iVar18 = *(int *)(param_1 + 0x88);
    iVar37 = *(int *)(iVar18 + 0x7a10);
    uVar9 = (uint)(iVar37 == 3);
    iVar36 = (int)uVar30 >> uVar9;
    pcVar15 = acStack_40;
    do {
      cVar1 = FUN_001bd868(param_1);
      pcVar32 = pcVar15 + 1;
      *pcVar15 = cVar1;
      pcVar15 = pcVar32;
    } while (acStack_40 + uVar9 + 1 != pcVar32);
    if (iVar37 == 3) {
      piVar12 = (int *)auStack_3e;
      do {
        uVar2 = FUN_001bd868(param_1);
        piVar25 = (int *)((int)piVar12 + 1);
        *(undefined1 *)piVar12 = uVar2;
        piVar12 = piVar25;
      } while (local_3c != piVar25);
    }
    iVar37 = (uVar9 + 1) * 2;
    pcVar15 = (char *)(iVar18 + 0x7a21 + uVar9);
    local_70 = 0;
    uVar9 = param_3;
    local_78 = pcVar15;
    do {
      local_94 = param_2;
      local_84 = (char *)(local_70 + iVar18 + 0x7a20);
      local_80 = acStack_40 + local_70;
      do {
        cVar1 = *local_80;
        if (cVar1 == '\0') {
          uVar5 = FUN_001bd9a0(param_1);
          *(undefined4 *)(iVar18 + 0x7a1c) = uVar5;
        }
        else {
          uVar5 = FUN_001bd918();
          *(undefined4 *)(iVar18 + 0x7a18) = uVar5;
        }
        iVar11 = *(int *)(param_1 + 0xb4);
        iVar16 = *(int *)(param_1 + 0x88);
        uVar26 = *(uint *)(iVar11 + 0x3318);
        uVar23 = *(uint *)(iVar11 + 0x331c);
        uVar7 = (1 << (uVar26 & 0xff)) - 1;
        iVar35 = *(int *)(iVar11 + 0x3364);
        iVar20 = (int)uVar9 >> (uVar23 & 0xff);
        iVar11 = (int)local_94 >> (uVar23 & 0xff);
        sVar24 = iVar36 >> (uVar23 & 0xff);
        uVar23 = 1;
        if (*(char *)(iVar16 + 0x135) != '\0' || (uVar9 & uVar7) != 0) {
          uVar23 = (uint)*(byte *)(iVar35 * (iVar20 + -1) + *(int *)(param_1 + 0x1dd0) + iVar11);
        }
        if ((uVar7 & local_94) == 0 && *(char *)(iVar16 + 0x134) == '\0') {
          iVar27 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          if ((((int)uVar9 >> (uVar26 & 0xff)) << (uVar26 & 0xff) < (int)uVar9) && (uVar23 != 1)) {
            local_3c[1] = uVar23;
            local_3c[0] = 1;
            uVar7 = uVar23;
            goto joined_r0x001b837a;
          }
LAB_001b8310:
          uVar23 = 1;
          local_3c[0] = 0;
          local_3c[1] = 1;
          local_3c[2] = 0x1a;
          if (cVar1 == '\0') {
            uVar7 = 0x1a;
            uVar26 = 0;
            goto LAB_001b8388;
          }
LAB_001b8320:
          iVar16 = local_3c[*(int *)(iVar16 + 0x7a18)];
        }
        else {
          iVar27 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          uVar7 = (uint)*(byte *)(iVar35 * iVar20 + *(int *)(param_1 + 0x1dd0) + iVar11 + -1);
          if (((int)uVar9 >> (uVar26 & 0xff)) << (uVar26 & 0xff) < (int)uVar9) {
            if (uVar7 != uVar23) {
              local_3c[0] = uVar7;
              local_3c[1] = uVar23;
              if ((uVar7 == 0) || (bVar38 = uVar23 == 0, uVar23 = uVar7, bVar38)) {
                if (uVar23 != 1) {
                  local_3c[2] = 1;
                  goto LAB_001b7f1e;
                }
                goto LAB_001b837e;
              }
              goto LAB_001b7f1a;
            }
            if (uVar23 < 2) goto LAB_001b8310;
            local_3c[0] = uVar23;
            local_3c[1] = (uVar23 + 0x1d & 0x1f) + 2;
            local_3c[2] = (uVar23 - 1 & 0x1f) + 2;
          }
          else {
            if (uVar7 == 1) goto LAB_001b8310;
            local_3c[0] = uVar7;
            local_3c[1] = 1;
joined_r0x001b837a:
            if (uVar7 == 0) {
LAB_001b837e:
              local_3c[2] = 0x1a;
            }
            else {
LAB_001b7f1a:
              local_3c[2] = 0;
            }
          }
LAB_001b7f1e:
          if (cVar1 != '\0') goto LAB_001b8320;
          uVar7 = local_3c[0];
          uVar23 = local_3c[1];
          if ((uint)local_3c[1] < (uint)local_3c[0]) {
            uVar7 = local_3c[1];
            uVar23 = local_3c[0];
          }
          if ((uint)local_3c[2] < uVar7) {
            uVar26 = local_3c[2];
          }
          else {
            uVar26 = uVar7;
            uVar7 = local_3c[2];
          }
          uVar21 = uVar23;
          if (uVar23 <= uVar7) {
LAB_001b8388:
            uVar21 = uVar7;
            uVar7 = uVar23;
          }
          iVar16 = *(int *)(iVar16 + 0x7a1c);
          if ((int)uVar26 <= iVar16) {
            iVar16 = iVar16 + 1;
          }
          if ((int)uVar7 <= iVar16) {
            iVar16 = iVar16 + 1;
          }
          if ((int)uVar21 <= iVar16) {
            iVar16 = iVar16 + 1;
          }
        }
        if (sVar24 == 0) {
          sVar24 = 1;
LAB_001b7f76:
          iVar11 = iVar35 * iVar20 + iVar11;
          iVar20 = 0;
          iVar27 = iVar11 * 0xc + iVar27;
          do {
            memset((void *)(*(int *)(param_1 + 0x1dd0) + iVar11),iVar16,sVar24);
            sVar17 = 0;
            iVar8 = iVar27;
            do {
              sVar17 = sVar17 + 1;
              *(undefined1 *)(iVar8 + 10) = 0;
              iVar8 = iVar8 + iVar35 * 0xc;
            } while (sVar17 != sVar24);
            iVar20 = iVar20 + 1;
            iVar11 = iVar11 + iVar35;
            iVar27 = iVar27 + 0xc;
          } while (iVar20 < (int)sVar24);
        }
        else if (0 < (int)sVar24) goto LAB_001b7f76;
        local_94 = local_94 + iVar36;
        pcVar32 = local_84 + 1;
        *local_84 = (char)iVar16;
        local_84 = pcVar32;
        local_80 = local_80 + 1;
      } while (local_78 != pcVar32);
      local_78 = local_78 + 2;
      uVar9 = uVar9 + iVar36;
      local_70 = local_70 + 2;
    } while (iVar37 != local_70);
    iVar36 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
    if (iVar36 == 3) {
      iVar36 = 0;
      do {
        pcVar32 = (char *)(iVar18 + 0x7a20 + iVar36);
        do {
          iVar11 = FUN_001bdad0(param_1);
          pcVar32[0xd] = (char)iVar11;
          if (iVar11 == 4) {
            cVar1 = *pcVar32;
LAB_001b8540:
            pcVar32[9] = cVar1;
          }
          else {
            cVar1 = (&DAT_00447250)[iVar11];
            if (*pcVar32 != cVar1) goto LAB_001b8540;
            pcVar32[9] = '\"';
          }
          pcVar32 = pcVar32 + 1;
        } while (pcVar15 != pcVar32);
        iVar36 = iVar36 + 2;
        pcVar15 = pcVar15 + 2;
      } while (iVar37 != iVar36);
    }
    else if (iVar36 == 2) {
      iVar36 = FUN_001bdad0(param_1);
      *(char *)(iVar18 + 0x7a2d) = (char)iVar36;
      if (iVar36 == 4) {
        uVar9 = (uint)*(byte *)(iVar18 + 0x7a20);
LAB_001b89f2:
        uVar2 = (&DAT_00447254)[uVar9];
      }
      else {
        uVar9 = (uint)(byte)(&DAT_00447250)[iVar36];
        if (*(byte *)(iVar18 + 0x7a20) != uVar9) goto LAB_001b89f2;
        uVar2 = 0x1f;
      }
      *(undefined1 *)(iVar18 + 0x7a29) = uVar2;
    }
    else if (iVar36 != 0) {
      iVar36 = FUN_001bdad0(param_1);
      if (iVar36 == 4) {
        *(undefined1 *)(iVar18 + 0x7a29) = *(undefined1 *)(iVar18 + 0x7a20);
      }
      else {
        uVar9 = (uint)(byte)(&DAT_00447250)[iVar36];
        bVar38 = *(byte *)(iVar18 + 0x7a20) == uVar9;
        if (bVar38) {
          uVar9 = 0x7a29;
          iVar36 = 0x22;
        }
        else {
          iVar36 = 0x7a29;
        }
        if (!bVar38) {
          *(char *)(iVar18 + iVar36) = (char)uVar9;
        }
        if (bVar38) {
          *(char *)(iVar18 + uVar9) = (char)iVar36;
        }
      }
    }
LAB_001b8010:
    if (*(int *)(iVar10 + 0x7a0c) == 1) {
LAB_001b8444:
      cVar1 = (char)*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x3324) + *(char *)(iVar10 + 0x7a14);
    }
    else {
      if ((*(int *)(iVar10 + 0x7a10) != 0) || (*(char *)(iVar10 + 0x7a28) == '\0')) {
        iVar18 = FUN_001be0b4(param_1);
        if (iVar18 == 0) {
          cVar1 = *(char *)(param_1 + 0xbd5);
          goto joined_r0x001b83b8;
        }
        if (*(int *)(iVar10 + 0x7a0c) == 1) goto LAB_001b8444;
      }
      cVar1 = *(char *)(*(int *)(param_1 + 0xb4) + 0x3320);
    }
    *(char *)(iVar10 + 0x7a15) = cVar1;
    uVar9 = FUN_001b5d70(param_1,param_2,param_3,param_2,param_3,param_2,param_3,param_4,param_4,0,0
                         ,&DAT_00447278,&DAT_00447278);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    goto LAB_001b8224;
  }
  FUN_001b4b80(param_1,param_2,param_3,param_4);
  iVar27 = *(int *)(param_1 + 0xb4);
  uVar28 = *(uint *)(iVar27 + 0x3378);
  uVar7 = *(uint *)(iVar27 + 0x3380);
  uVar23 = *(uint *)(iVar27 + 0x3374);
  uVar21 = *(uint *)(iVar27 + 0x3384);
  piVar12 = *(int **)(param_1 + 0xa0);
  iVar18 = *(int *)(param_1 + 0x88);
  uVar29 = (uint)*(byte *)(iVar27 + 0x32f5) *
           (((int)uVar30 >> (uVar7 & 0xff)) * ((int)uVar30 >> (uVar23 & 0xff)) +
           ((int)uVar30 >> (uVar21 & 0xff)) * ((int)uVar30 >> (uVar28 & 0xff))) +
           (uint)*(byte *)(iVar27 + 0x32f4) * (uVar30 << (param_4 & 0xff));
  iVar36 = piVar12[8];
  uVar26 = *(uint *)(iVar27 + 0x38);
  iVar37 = *piVar12;
  iVar8 = (int)(uVar29 + 7) >> 3;
  uVar9 = *(uint *)(iVar18 + 0xf0);
  iVar11 = piVar12[9];
  iVar16 = piVar12[1];
  iVar20 = piVar12[10];
  iVar35 = piVar12[2];
  if ((int)(*(uint *)(iVar18 + 0xe0) << 0x1f) < 0) {
    uVar9 = uVar9 - 1;
  }
  if ((*(uint *)(iVar18 + 0xe0) & 0x1ff) != 0) {
    uVar9 = uVar9 - 1;
  }
  iVar13 = *(int *)(iVar18 + 0xf4) - uVar9;
  if (iVar13 < iVar8) {
    uVar9 = 0;
    if (*(char *)(param_1 + 0xbd5) == '\0') goto LAB_001b8a20;
LAB_001b8a36:
    uVar9 = 0xbebbb1b7;
    if (*(char *)(iVar27 + 0x3300) == '\0') {
      return 0xbebbb1b7;
    }
  }
  else {
    FUN_000a1fd0(iVar18 + 0xe0,uVar9 + iVar8,iVar13 - iVar8);
    if (*(char *)(param_1 + 0xbd5) == '\0') {
LAB_001b8a20:
      FUN_001c0ccc(param_1,param_2,param_3,param_4);
    }
    uVar6 = (uint)(uVar9 == 0);
    if (0x7ffffff7 < uVar29) {
      uVar6 = 1;
    }
    if (uVar6 != 0) {
      iVar27 = *(int *)(param_1 + 0xb4);
      goto LAB_001b8a36;
    }
    local_3c[1] = iVar8 + uVar9;
    local_2c = uVar29 + 8;
    local_3c[0] = uVar9;
    local_3c[2] = uVar6;
    local_3c[3] = uVar29;
    (**(code **)(param_1 + 0x16fc))
              (iVar37 + iVar36 * param_3 + (param_2 << (uVar26 & 0xff)),iVar36,uVar30,uVar30,
               local_3c,*(undefined1 *)(*(int *)(param_1 + 0xb4) + 0x32f4));
    iVar18 = *(int *)(param_1 + 0xb4);
    (**(code **)(param_1 + 0x16fc))
              (iVar16 + iVar11 * ((int)param_3 >> (uVar7 & 0xff)) +
                        (((int)param_2 >> (uVar23 & 0xff)) << (uVar26 & 0xff)),iVar11,
               (int)uVar30 >> (*(uint *)(iVar18 + 0x3374) & 0xff),
               (int)uVar30 >> (*(uint *)(iVar18 + 0x3380) & 0xff),local_3c,
               *(undefined1 *)(iVar18 + 0x32f5));
    iVar18 = *(int *)(param_1 + 0xb4);
    (**(code **)(param_1 + 0x16fc))
              (iVar35 + iVar20 * ((int)param_3 >> (uVar21 & 0xff)) +
                        (((int)param_2 >> (uVar28 & 0xff)) << (uVar26 & 0xff)),iVar20,
               (int)uVar30 >> (*(uint *)(iVar18 + 0x3378) & 0xff),
               (int)uVar30 >> (*(uint *)(iVar18 + 0x3384) & 0xff),local_3c,
               *(undefined1 *)(iVar18 + 0x32f5));
    iVar27 = *(int *)(param_1 + 0xb4);
    if (*(char *)(iVar27 + 0x3300) == '\0') goto LAB_001b8224;
    uVar9 = 0;
  }
  uVar23 = *(uint *)(iVar27 + 0x331c);
  iVar18 = *(int *)(iVar27 + 0x3344);
  if ((int)(uVar30 + param_3) <= *(int *)(iVar27 + 0x3344)) {
    iVar18 = uVar30 + param_3;
  }
  iVar37 = (int)param_3 >> (uVar23 & 0xff);
  iVar18 = iVar18 >> (uVar23 & 0xff);
  iVar36 = *(int *)(iVar27 + 0x3364);
  uVar7 = uVar19;
  if ((int)*(uint *)(iVar27 + 0x3340) <= (int)uVar19) {
    uVar7 = *(uint *)(iVar27 + 0x3340);
  }
  if (iVar37 < iVar18) {
    iVar11 = (int)uVar7 >> (uVar23 & 0xff);
    iVar16 = (int)param_2 >> (uVar23 & 0xff);
    if (iVar16 < iVar11) {
      iVar20 = iVar37 * iVar36;
      iVar11 = iVar11 + iVar20;
      do {
        iVar35 = iVar16 + iVar20;
        do {
          *(undefined1 *)(*(int *)(param_1 + 0x1dd8) + iVar35) = 2;
          iVar35 = iVar35 + 1;
        } while (iVar35 != iVar11);
        iVar37 = iVar37 + 1;
        iVar20 = iVar20 + iVar36;
        iVar11 = iVar11 + iVar36;
      } while (iVar37 != iVar18);
    }
  }
  if (uVar9 != 0) {
    return uVar9;
  }
LAB_001b8224:
  uVar9 = uVar30 + param_3;
  if ((*(char *)(*(int *)(param_1 + 0xb8) + 0x16) != '\0') && (*(char *)(iVar10 + 300) == '\0')) {
    FUN_001c0bb4(param_1,param_2,param_3,param_4);
  }
  if (0 < (int)sVar34) {
    sVar24 = 0;
    do {
      sVar24 = sVar24 + 1;
      pvVar4 = (void *)(*(int *)(param_1 + 0x1db8) + iVar14);
      iVar14 = iVar14 + iVar33;
      memset(pvVar4,(int)*(char *)(iVar10 + 0x110),sVar34);
    } while (sVar34 != sVar24);
  }
  if (((uVar19 | uVar9) & (1 << (iVar22 - iVar31 & 0xffU)) - 1U) == 0) {
    *(int *)(iVar10 + 0x114) = (int)*(char *)(iVar10 + 0x110);
  }
  iVar18 = *(int *)(param_1 + 0xb4);
  iVar22 = *(int *)(iVar10 + 0x7a00);
  uVar23 = *(uint *)(iVar18 + 0x3308);
  sVar34 = (int)uVar30 >> (uVar23 & 0xff);
  iVar14 = (int)param_3 >> (uVar23 & 0xff);
  if (0 < (int)sVar34) {
    iVar31 = iVar14 + sVar34;
    while( true ) {
      iVar18 = *(int *)(iVar18 + 0x3354) * iVar14;
      iVar14 = iVar14 + 1;
      memset((void *)(*(int *)(param_1 + 0x1dcc) + iVar18 + ((int)param_2 >> (uVar23 & 0xff))),
             iVar22,sVar34);
      if (iVar14 == iVar31) break;
      iVar18 = *(int *)(param_1 + 0xb4);
    }
    iVar18 = *(int *)(param_1 + 0xb4);
  }
  iVar14 = 1 << (*(uint *)(iVar18 + 0x3318) & 0xff);
  FUN_003e7f94(uVar19,iVar14);
  if (((extraout_r1 == 0) || (*(int *)(iVar18 + 0x3340) <= (int)uVar19)) &&
     ((FUN_003e7f94(uVar9,iVar14), extraout_r1_00 == 0 || (*(int *)(iVar18 + 0x3344) <= (int)uVar9))
     )) {
    iVar14 = FUN_001bcb60(param_1);
    return (uint)(iVar14 == 0);
  }
  return 1;
}
