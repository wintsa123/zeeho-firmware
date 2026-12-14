// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02dea37a、FUN_ram_02dea486、FUN_ram_02df0962、FUN_ram_02dea424，操作全局量 LAB_ram_02df7e42、LAB_ram_02df8000，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df7d06
// 地址：0x2df7d06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df7d06(int param_1,uint param_2,int *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  longlong lVar28;
  uint local_88;
  uint local_84;
  int local_64;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  uint local_40 [4];

  local_50 = *(uint *)(param_1 + 0x18);
  *(int *)(param_1 + 0x990) = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  uVar5 = *(undefined4 *)(param_1 + 0x9e0);
  iVar6 = *(int *)(param_1 + 0x9f4);
  uVar24 = *(uint *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x9e0) = iVar6;
  if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    *(int *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac) + iVar6 * 0x5e8;
  }
  if (iVar6 == 0) {
    uVar7 = 0x2000;
  }
  else {
    uVar7 = 0x8000;
  }
  uVar27 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if (((int)uVar27 != -1) || (uVar8 = 0, (int)((ulonglong)uVar27 >> 0x20) != -1)) {
    uVar8 = FUN_ram_02dea37a(param_1,0);
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    uVar9 = 0;
    if ((*(uint *)(param_1 + 0x6b8) & 2) == 0) goto LAB_ram_02df7e42;
    iVar13 = *(int *)(param_1 + 0x994);
    *(undefined4 *)(param_1 + 0x4b0) = 0;
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    *(undefined4 *)(param_1 + 0x4c8) = 0;
    uVar9 = *(uint *)(iVar13 + 0xc);
    *(undefined4 *)(param_1 + 0x4b4) = 0;
    *(undefined4 *)(param_1 + 0x4bc) = 0;
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    *(undefined4 *)(param_1 + 0x4a8) = 0;
    *(undefined4 *)(param_1 + 0x4c0) = 0;
    uVar3 = (ulonglong)uVar8 * (ulonglong)uVar9;
    iVar6 = FUN_ram_02dea486(iVar13 + 0x30);
    if ((*(int *)(iVar13 + 0x38) == 1) && ((iVar6 == 0x33706d2e || (iVar6 == 0x5500736d)))) {
      lVar28 = (uVar3 & 0xffffffff) * (ulonglong)*(uint *)(iVar13 + 0xd8);
      uVar3 = (ulonglong)
              ((uint)lVar28 >> 0x10 |
              ((int)((ulonglong)lVar28 >> 0x20) + *(uint *)(iVar13 + 0xd8) * (int)(uVar3 >> 0x20)) *
              0x10000);
    }
    uVar4 = uVar3 >> 0x20;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    iVar6 = FUN_ram_02df0962(param_1,(int)uVar4,uVar3,local_40);
    if (iVar6 == 2) {
      return 2;
    }
    uVar9 = local_40[0];
  }
  else {
    uVar9 = FUN_ram_02dea424((ulonglong)uVar8 * 90000,*(undefined4 *)(param_1 + 0x230),
                             *(undefined4 *)(param_1 + 0x238));
LAB_ram_02df7e42:
  }
  if ((param_4 == 0) || (param_2 != 0)) {
    uVar10 = *(uint *)(param_1 + 0x6b8);
    if ((int)param_2 < 1) {
      if ((uVar10 & 1) == 0) {
        if ((uVar10 & 2) == 0) goto LAB_ram_02df8000;
        uVar23 = *(uint *)(param_1 + 0x1c4) / *(uint *)(param_1 + 0x1c0);
        for (; -param_2 <= (*(uint *)(param_1 + 0x250) / uVar23) / 10 + 1; param_2 = param_2 << 1) {
        }
        uVar16 = uVar23 * param_2;
        if (uVar9 < -uVar16) {
          local_50 = *(uint *)(param_1 + 0x170);
          uVar24 = *(uint *)(param_1 + 0x174);
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x5c0) = 1;
          goto LAB_ram_02df8284;
        }
      }
      else {
        uVar23 = *(uint *)(param_1 + 0x230) | *(uint *)(param_1 + 0x234);
        if (uVar23 != 0) {
          uVar23 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 0x238),
                                    *(undefined4 *)(param_1 + 0x23c));
        }
        for (; (uVar23 != 0 && (-param_2 <= *(uint *)(param_1 + 0x250) / uVar23 + 1));
            param_2 = param_2 << 1) {
        }
        uVar16 = param_2 * uVar23;
        if (uVar9 < -uVar16) {
          local_50 = *(uint *)(param_1 + 0x170);
          uVar24 = *(uint *)(param_1 + 0x174);
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x5e4) = 1;
          goto LAB_ram_02df8284;
        }
      }
      uVar3 = CONCAT44((uint)(uVar16 + uVar9 < uVar16) + ((int)uVar16 >> 0x1f),uVar16 + uVar9);
    }
    else if ((uVar10 & 1) == 0) {
      if ((uVar10 & 2) == 0) {
LAB_ram_02df8000:
        uVar23 = uVar10 & 2;
        uVar3 = CONCAT44(uVar10,uVar9) & 0x2ffffffff;
      }
      else {
        uVar23 = *(uint *)(param_1 + 0x1c4) / *(uint *)(param_1 + 0x1c0);
        for (; param_2 <= (*(uint *)(param_1 + 0x250) / uVar23) / 10 + 1; param_2 = param_2 << 1) {
        }
        lVar28 = (ulonglong)param_2 * (ulonglong)uVar23;
        iVar6 = ((int)param_2 >> 0x1f) * uVar23;
        uVar16 = *(uint *)(*(int *)(param_1 + 0x994) + 0xb4);
        uVar11 = (uint)((ulonglong)(lVar28 + CONCAT44(iVar6,uVar9)) >> 0x20);
        uVar4 = lVar28 + CONCAT44(iVar6,uVar9);
        uVar3 = lVar28 + CONCAT44(iVar6,uVar9);
        if ((uint)((int)uVar16 >> 0x1f) <= uVar11) {
          if ((int)uVar16 >> 0x1f != uVar11) {
            return 2;
          }
          goto LAB_ram_02df7f48;
        }
      }
    }
    else {
      uVar23 = 0;
      if (*(int *)(param_1 + 0x230) != 0 || *(int *)(param_1 + 0x234) != 0) {
        uVar23 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x23c))
        ;
      }
      for (; (uVar23 != 0 && (param_2 <= *(uint *)(param_1 + 0x250) / uVar23 + 1));
          param_2 = param_2 << 1) {
      }
      uVar4 = (ulonglong)param_2 * (ulonglong)uVar23 +
              CONCAT44(((int)param_2 >> 0x1f) * uVar23,uVar9);
      uVar16 = *(uint *)(*(int *)(param_1 + 0x990) + 0xb4);
      if ((int)(uVar4 >> 0x20) != 0) {
        return 2;
      }
LAB_ram_02df7f48:
      uVar3 = uVar4;
      if (uVar16 <= (uint)uVar4) {
        return 2;
      }
    }
    if ((uVar10 & 1) == 0) {
      *(undefined4 *)(param_1 + 0x488) = 0;
      *(undefined4 *)(param_1 + 0x48c) = 0;
      *(undefined4 *)(param_1 + 0x490) = 0;
      *(undefined4 *)(param_1 + 0x494) = 0;
      *(undefined4 *)(param_1 + 0x498) = 0;
      *(undefined4 *)(param_1 + 0x49c) = 0;
      *(undefined4 *)(param_1 + 0x4a0) = 0;
      *(undefined4 *)(param_1 + 0x4a4) = 0;
      local_48 = FUN_ram_02df0a8a(param_1,2);
      uVar15 = (undefined4)(local_48 >> 0x20);
      if (local_48 == 0xffffffff) {
        return 2;
      }
    }
    else {
      if (*(int *)(param_1 + 0x238) == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        lVar28 = (uVar3 & 0xffffffff) * (ulonglong)*(uint *)(param_1 + 0x230);
        uVar10 = FUN_ram_02d10d20((int)lVar28,
                                  (int)((ulonglong)lVar28 >> 0x20) +
                                  (int)(uVar3 >> 0x20) * *(uint *)(param_1 + 0x230),
                                  *(int *)(param_1 + 0x238),0);
      }
      local_48 = (ulonglong)uVar10 * (ulonglong)*(uint *)(*(int *)(param_1 + 0x990) + 0x18);
      uVar15 = (undefined4)(local_48 >> 0x20);
    }
    if (0 < (int)param_2) goto LAB_ram_02df807c;
    if (param_2 != 0) {
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        uVar20 = 1;
        goto LAB_ram_02df8302;
      }
      uVar21 = 1;
      goto LAB_ram_02df830c;
    }
    if (param_4 != 0) goto LAB_ram_02df807c;
    uVar10 = 0;
  }
  else {
    lVar28 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    if (lVar28 == -1) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    }
    uVar27 = FUN_ram_02d114ec((ulonglong)uVar10 *
                              (ulonglong)*(uint *)(*(int *)(param_1 + 0x990) + 0x18),90000,0);
    uVar15 = (undefined4)((ulonglong)uVar27 >> 0x20);
    local_48 = (ulonglong)((int)uVar27 + 1);
    uVar23 = 0;
LAB_ram_02df807c:
    if (*(char *)(param_1 + 0xaf0) == '\0') {
      uVar20 = 0;
LAB_ram_02df8302:
      uVar10 = FUN_ram_02df7060(param_1,uVar15,(uint)local_48,local_48._4_4_,uVar20);
    }
    else {
      uVar21 = 0;
LAB_ram_02df830c:
      uVar10 = FUN_ram_02df6dea(param_1,uVar15,(uint)local_48,local_48._4_4_,uVar21,1);
    }
  }
  uVar16 = *(uint *)(param_1 + 0x434);
  if (uVar16 <= uVar10) {
    return 2;
  }
  if ((int)param_2 < 0) {
    uVar11 = *(uint *)(param_1 + 0x444);
    if ((uVar11 <= uVar10) && (uVar11 != 0)) {
      uVar10 = *(uint *)(*(int *)(param_1 + 0x43c) + (uint)*(byte *)(param_1 + 0x43a) * 4);
      if (uVar10 < uVar11 - 1) {
        uVar10 = uVar11 - 1;
      }
    }
LAB_ram_02df80fa:
    if (uVar16 < uVar10) {
      uVar10 = 0;
    }
  }
  else if ((param_2 != 0) || (param_4 != 0)) {
    if ((uVar10 <= *(uint *)(param_1 + 0x444)) &&
       (uVar10 = *(uint *)(param_1 + 0x444) + 1, uVar16 <= uVar10)) {
      return 2;
    }
    if ((int)param_2 < 0) goto LAB_ram_02df80fa;
  }
  cVar1 = *(char *)(param_1 + 0xaf0);
  iVar6 = uVar10 * 0x38;
  *(uint *)(param_1 + 0x444) = uVar10;
  puVar12 = (uint *)(*(int *)(param_1 + 0x410) + iVar6);
  local_4c = puVar12[8];
  uVar16 = puVar12[9];
  uVar11 = *puVar12;
  uVar17 = puVar12[1];
  uVar18 = puVar12[6];
  uVar19 = puVar12[7];
  if (cVar1 == '\0') {
    bVar2 = local_4c < uVar16;
    uVar25 = 0;
  }
  else {
    bVar2 = (*(uint *)(param_1 + 0x6b8) & 1) != 0;
    if (!bVar2) {
      local_4c = uVar16;
    }
    uVar25 = puVar12[4];
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    if (cVar1 == '\0') {
      uVar26 = FUN_ram_02deb372(param_1,uVar16);
      local_64 = 0;
      uVar10 = uVar26;
      goto LAB_ram_02df818a;
    }
    uVar26 = *(uint *)(*(int *)(param_1 + 0x2d8) + uVar16 * 4);
    local_64 = 0;
    uVar10 = uVar26;
    if ((int)param_2 < 0) goto LAB_ram_02df835c;
    local_84 = puVar12[2];
    uVar22 = puVar12[0xb];
    local_88 = puVar12[3];
  }
  else {
    if (((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x4c) & 0x4000) != 0)) {
      uVar10 = 0;
      uVar26 = 0;
    }
    else if (cVar1 == '\0') {
      uVar26 = FUN_ram_02de8fea(param_1,uVar10,bVar2);
      uVar10 = FUN_ram_02deb372(param_1,uVar16);
    }
    else {
      uVar26 = FUN_ram_02df216e(param_1);
      uVar10 = *(uint *)(*(int *)(param_1 + 0x2d8) + uVar16 * 4);
    }
    uVar25 = *(uint *)(*(int *)(param_1 + 0x410) + iVar6 + 0x10);
    local_64 = FUN_ram_02deb372(param_1,local_4c);
LAB_ram_02df818a:
    if ((int)param_2 < 0) {
LAB_ram_02df835c:
      if (*(char *)(param_1 + 0x360) == '\x01') {
        *(uint *)(param_1 + 0x368) = uVar11;
        *(uint *)(param_1 + 0x36c) = uVar17;
      }
    }
    iVar13 = *(int *)(param_1 + 0x410) + iVar6;
    local_84 = *(uint *)(iVar13 + 8);
    uVar22 = *(uint *)(iVar13 + 0x2c);
    local_88 = *(uint *)(iVar13 + 0xc);
    if ((*(char *)(param_1 + 0xaf0) == '\0') && ((*(uint *)(param_1 + 0x6b8) & 1) != 0)) {
      iVar13 = *(int *)(iVar13 + 0x30);
      if ((**(int **)(param_1 + 0xc4) == 0) && (*(int *)(*(int *)(param_1 + 0x990) + 0x38) == 0)) {
        FUN_ram_02deb456(param_1);
        iVar14 = FUN_ram_02deeee0(param_1,3,iVar13 + -1);
        if (iVar14 == 2) {
          return 2;
        }
      }
      *(int *)(param_1 + 0x5e4) = iVar13;
    }
  }
  if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
    if ((**(int **)(param_1 + 0xc4) == 0) && (*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0)) {
      FUN_ram_02deb514(param_1);
      iVar13 = FUN_ram_02deeee0(param_1,0x13,uVar22 - 1);
      if (iVar13 == 2) {
        return 2;
      }
    }
    *(uint *)(param_1 + 0x5c0) = uVar22;
  }
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
      *(undefined4 *)(param_1 + 0x25c) = 0;
      if ((((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) &&
         (uVar16 != 0)) {
        if (bVar2 == false) {
          while (uVar16 < local_4c) {
            uVar24 = FUN_ram_02deb372(param_1,uVar16);
            if ((*(int *)(param_1 + 0x270) == 0xc) &&
               (uVar10 = *(uint *)(*(int *)(param_1 + 0x994) + 0x38), uVar10 != 0)) {
              *(uint *)(param_1 + 0x5c0) = uVar24 / uVar10 + *(int *)(param_1 + 0x5c0);
            }
            else if ((*(uint *)(*(int *)(param_1 + 0x2d0) + uVar16 * 4) & 0xe000) == uVar7) {
              for (uVar10 = 0; uVar10 < uVar24; uVar10 = uVar10 + iVar13) {
                iVar13 = FUN_ram_02df22ae(param_1);
                if (iVar13 == 0) {
                  uVar16 = local_4c;
                  break;
                }
              }
            }
            if (uVar24 < 0x2000) {
              uVar16 = uVar16 + 1;
            }
            else {
              uVar16 = uVar16 + 2;
            }
          }
        }
        else {
          uVar24 = local_4c;
          while (uVar24 < uVar16) {
            uVar10 = FUN_ram_02deb372(param_1,uVar24);
            if ((*(uint *)(*(int *)(param_1 + 0x2d0) + uVar24 * 4) & 0xe000) == uVar7) {
              *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
            }
            if (uVar10 < 0x2000) {
              uVar24 = uVar24 + 1;
            }
            else {
              uVar24 = uVar24 + 2;
            }
          }
        }
      }
      *(uint *)(param_1 + 0x370) = local_4c;
      *(uint *)(param_1 + 0x5b4) = uVar25;
      uVar24 = uVar11 + uVar25;
      *(uint *)(param_1 + 0x38c) = ((uVar24 < uVar25) + uVar17) - (uint)(uVar24 < uVar24 - local_64)
      ;
      *(undefined4 *)(param_1 + 600) = 1;
      *(undefined4 *)(param_1 + 0x3d4) = 1;
      *(uint *)(param_1 + 0x388) = uVar24 - local_64;
      goto LAB_ram_02df8214;
    }
    uVar24 = uVar18 + uVar26;
    *(uint *)(param_1 + 0x38c) = ((uVar24 < uVar26) + uVar19) - (uint)(uVar24 < uVar24 - uVar10);
    *(undefined4 *)(param_1 + 0x264) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    *(undefined4 *)(param_1 + 600) = 1;
    *(uint *)(param_1 + 0x370) = uVar16;
    *(uint *)(param_1 + 0x388) = uVar24 - uVar10;
    *(uint *)(param_1 + 0x5b4) = uVar26;
    *(undefined4 *)(param_1 + 0x3d4) = 2;
    uVar24 = uVar19;
    local_50 = uVar18;
  }
  else if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    *(uint *)(param_1 + 0x374) = local_4c;
    *(uint *)(param_1 + 0x5b4) = uVar25;
    *(uint *)(param_1 + 0x390) = uVar11 + uVar25;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    *(uint *)(param_1 + 0x378) = uVar16;
    *(undefined4 *)(param_1 + 600) = 1;
    *(uint *)(param_1 + 0x3dc) = uVar26;
    *(uint *)(param_1 + 0x394) = (uVar11 + uVar25 < uVar25) + uVar17;
    *(uint *)(param_1 + 0x398) = uVar18 + uVar26;
    *(uint *)(param_1 + 0x39c) = uVar19 + (uVar18 + uVar26 < uVar26);
    *(undefined4 *)(param_1 + 0x3d4) = 1;
LAB_ram_02df8214:
    *(undefined4 *)(param_1 + 0x264) = 0;
    uVar24 = uVar17;
    local_50 = uVar11;
  }
  if ((((*(uint *)(param_1 + 0x6b8) & 1) == 0) && ((*(uint *)(param_1 + 0x58) & 1) != 0)) &&
     ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
    uVar7 = *(uint *)(*(int *)(param_1 + 0x410) + iVar6 + 0x2c);
    if ((*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0) || (*(int *)(param_1 + 0x270) == 0xc)) {
      *(undefined4 *)(param_1 + 0x260) = 0;
    }
    else {
      iVar13 = *(int *)(*(int *)(param_1 + 0x994) + 0xc);
      uVar7 = FUN_ram_02deb2e8(param_1);
      uVar7 = (uint)(iVar13 * 0x480) / uVar7;
      uVar10 = (uint)local_48 - 1;
      local_84 = uVar10 - local_84;
      uVar15 = FUN_ram_02d114ec(local_84 + uVar7,
                                (uint)(local_84 + uVar7 < local_84) +
                                ((((uint)(uVar10 < (uint)local_48) + local_48._4_4_ + -1) - local_88
                                 ) - (uint)(uVar10 < local_84)),uVar7,0);
      *(undefined4 *)(param_1 + 0x260) = uVar15;
      iVar13 = FUN_ram_02d114ec((uint)local_48,local_48._4_4_,uVar7,0);
      uVar7 = (uint)(iVar13 * *(int *)(*(int *)(param_1 + 0x994) + 0x28)) >> 1;
    }
    *(uint *)(param_1 + 0xae0) = uVar7;
    *(undefined4 *)(param_1 + 0xae4) = 0;
  }
  if ((*(char *)(param_1 + 0xaf0) == '\0') &&
     ((((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0 &&
       (iVar13 = FUN_ram_02df1d82(param_1), iVar13 == 2)) ||
      (((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0 &&
       (iVar13 = FUN_ram_02df1c34(param_1), iVar13 == 2)))))) {
    return 0xffffffd6;
  }
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    *(uint *)(param_1 + 0x254) = uVar23 + uVar9;
    *(undefined4 *)(param_1 + 0x9e0) = uVar5;
    *(undefined4 *)(param_1 + 0x5b8) = 0;
    *(undefined4 *)(param_1 + 0xadc) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x9e0) = uVar5;
    if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
      *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(*(int *)(param_1 + 0x410) + iVar6 + 0x30);
    }
    iVar6 = FUN_ram_02dea424((ulonglong)uVar8 * 90000,*(undefined4 *)(param_1 + 0x230),
                             *(undefined4 *)(param_1 + 0x238));
    *(int *)(param_1 + 0x254) = iVar6 + *(int *)(param_1 + 0x250);
    uVar5 = 0;
  }
LAB_ram_02df8284:
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *param_3 = (local_50 >> 5) << 5;
  param_3[1] = uVar24 & 0xffffffe0 | (local_50 >> 5) << 0x1b;
  *(uint *)(param_1 + 0xa60) = local_50 & 0x1f;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  return uVar5;
}
