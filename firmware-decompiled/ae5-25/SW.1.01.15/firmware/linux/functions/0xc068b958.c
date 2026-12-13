// 功能：功能未能确认；可见对 mutex_lock、xfrm_hash_alloc 的调用。
// 名称：xfrm_hash_resize
// 地址：0xc068b958
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068ba82) */
/* WARNING: Removing unreachable block (ram,0xc068bc56) */

void xfrm_hash_resize(int param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  undefined1 auStack_68 [4];
  uint uStack_64;
  int *piStack_60;
  int *piStack_5c;
  uint *puStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  uint *puStack_38;
  uint uStack_34;
  int iStack_30;
  uint *puStack_2c;

  puStack_2c = &DAT_c0802f04;
  iStack_30 = param_1;
  mutex_lock(&DAT_c08321c0);
  piStack_60 = (int *)(param_1 + -0x3c);
  uVar9 = 0x100000;
  puStack_58 = (uint *)(param_1 + -0x18);
  puStack_38 = (uint *)(param_1 + -0xc);
  uStack_48 = 0x1042ac82;
  iStack_54 = -0x21524111;
  uStack_4c = 0;
  do {
    uVar15 = piStack_60[1];
    puVar11 = puStack_58 + 1;
    uVar13 = *puStack_58;
    uStack_34 = uVar15 + 1;
    uStack_4c = uStack_4c + uVar13;
    puStack_58 = puVar11;
    if (uStack_34 < uVar9 && uVar15 < uVar13) {
      uStack_50 = uStack_34 * 2 - 1;
      iStack_44 = xfrm_hash_alloc(uStack_34 * 8);
      puVar11 = puStack_2c;
      if (iStack_44 == 0) {
        uVar9 = *puStack_2c;
      }
      else {
        *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
        puStack_2c[0x2d] = puStack_2c[0x2d] + 1;
        piStack_3c = (int *)*piStack_60;
        if (-1 < (int)uVar15) {
          uStack_40 = 0x90420855;
          piStack_5c = piStack_3c + uVar15;
          do {
            uStack_64 = 0;
            do {
              piVar18 = (int *)0x0;
              piVar17 = (int *)*piStack_5c;
              while (piVar3 = piVar17, piVar3 != (int *)0x0) {
                piVar17 = (int *)*piVar3;
                if ((short)piVar3[0x46] == 2) {
                  uVar13 = 0xdeadbef7;
                  uVar9 = piVar3[0x11];
                  bVar1 = *(byte *)(piStack_60 + 2);
                  bVar2 = *(byte *)((int)piStack_60 + 9);
                  if (bVar1 != 0) {
                    uVar13 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                             (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                    if (bVar1 < 0x20) {
                      uVar13 = (-1 << (uint)(byte)(0x20 - bVar1) & uVar13) + 0xdeadbef7;
                    }
                    else {
                      uVar13 = uVar13 + 0xdeadbef7;
                    }
                  }
                  uVar9 = piVar3[0x15];
                  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18;
                  if (bVar2 == 0) {
                    uVar9 = 0xdeadbef7;
                    uVar12 = 0x90420855;
                    uVar15 = uStack_48;
                  }
                  else {
                    if (bVar2 < 0x20) {
                      uVar9 = -1 << (uint)(byte)(0x20 - bVar2) & uVar9;
                    }
                    uVar9 = uVar9 + 0xdeadbef7;
                    uVar12 = (uVar9 ^ 0xdeadbef7) - (uVar9 >> 0x12 | uVar9 * 0x4000);
                    uVar15 = uVar12 >> 0x15 | uVar12 * 0x800;
                  }
                  uVar15 = (uVar13 ^ uVar12) - uVar15;
                  uVar6 = (uVar9 ^ uVar15) - (uVar15 >> 7 | uVar15 * 0x2000000);
                  uVar13 = (uVar12 ^ uVar6) - (uVar6 >> 0x10 | uVar6 * 0x10000);
                  uVar9 = (uVar15 ^ uVar13) - (uVar13 >> 0x1c | uVar13 * 0x10);
                  uVar9 = (uVar6 ^ uVar9) - (uVar9 >> 0x12 | uVar9 * 0x4000);
                  uVar9 = (uVar13 ^ uVar9) - (uVar9 >> 8 | uVar9 * 0x1000000);
                  uVar9 = (uVar9 ^ uVar9 >> 0x10) & uStack_50;
                }
                else if ((short)piVar3[0x46] == 10) {
                  bVar1 = *(byte *)((int)piStack_60 + 10);
                  bVar2 = *(byte *)((int)piStack_60 + 0xb);
                  uVar13 = (uint)(bVar1 >> 5);
                  uVar9 = bVar1 & 0x1f;
                  if ((bVar1 & 0x1f) != 0) {
                    uVar9 = -1 << (0x20 - uVar9 & 0xff);
                    uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                             (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) & piVar3[uVar13 + 0x11];
                  }
                  piVar16 = piVar3 + 0x11;
                  uVar9 = uVar13 * 4 + iStack_54 + uVar9;
                  if (uVar13 < 4) {
                    uVar15 = uVar9;
                    uVar12 = uVar9;
                  }
                  else {
                    uVar15 = uVar9;
                    uVar12 = uVar9;
                    piVar4 = piVar3 + 0x14;
                    do {
                      piVar16 = piVar4;
                      uVar13 = uVar13 - 3;
                      uVar9 = uVar9 + piVar16[-1];
                      uVar12 = uVar12 + (piVar16[-3] - uVar9) ^ (uVar9 >> 0x1c | uVar9 * 0x10);
                      iVar7 = uVar9 + piVar16[-2] + uVar15;
                      iVar5 = uVar12 + iVar7;
                      uVar9 = (piVar16[-2] + uVar15) - uVar12 ^ (uVar12 >> 0x1a | uVar12 << 6);
                      uVar15 = iVar7 - uVar9 ^ (uVar9 >> 0x18 | uVar9 << 8);
                      iVar8 = uVar9 + iVar5;
                      iVar7 = uVar15 + iVar8;
                      uVar9 = iVar5 - uVar15 ^ (uVar15 >> 0x10 | uVar15 << 0x10);
                      uVar12 = uVar9 + iVar7;
                      uVar9 = iVar8 - uVar9 ^ (uVar9 >> 0xd | uVar9 << 0x13);
                      uVar15 = uVar9 + uVar12;
                      uVar9 = iVar7 - uVar9 ^ (uVar9 >> 0x1c | uVar9 << 4);
                      piVar4 = piVar16 + 3;
                    } while (uVar13 == 4);
                  }
                  if (uVar13 == 2) {
LAB_c068bcee:
                    uVar15 = uVar15 + piVar16[1];
LAB_c068bcf2:
                    uVar9 = (uVar9 ^ uVar15) - (uVar15 >> 0x12 | uVar15 << 0xe);
                    uVar12 = (uVar12 + *piVar16 ^ uVar9) - (uVar9 >> 0x15 | uVar9 * 0x800);
                    uVar13 = (uVar15 ^ uVar12) - (uVar12 >> 7 | uVar12 * 0x2000000);
                    uVar9 = (uVar9 ^ uVar13) - (uVar13 >> 0x10 | uVar13 * 0x10000);
                    uVar15 = (uVar12 ^ uVar9) - (uVar9 >> 0x1c | uVar9 * 0x10);
                    uVar13 = (uVar13 ^ uVar15) - (uVar15 >> 0x12 | uVar15 * 0x4000);
                    uVar9 = (uVar9 ^ uVar13) - (uVar13 >> 8 | uVar13 * 0x1000000);
                  }
                  else {
                    if (uVar13 == 3) {
                      uVar9 = uVar9 + piVar16[2];
                      goto LAB_c068bcee;
                    }
                    if (uVar13 == 1) goto LAB_c068bcf2;
                  }
                  uVar15 = (uint)(bVar2 >> 5);
                  uVar13 = bVar2 & 0x1f;
                  if ((bVar2 & 0x1f) != 0) {
                    uVar13 = -1 << (0x20 - uVar13 & 0xff);
                    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                              (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) & piVar3[uVar15 + 0x15]
                    ;
                  }
                  piVar16 = piVar3 + 0x15;
                  uVar13 = iStack_54 + uVar15 * 4 + uVar13;
                  if (uVar15 < 4) {
                    uVar12 = uVar13;
                    uVar6 = uVar13;
                  }
                  else {
                    uVar12 = uVar13;
                    uVar6 = uVar13;
                    piVar4 = piVar3 + 0x18;
                    do {
                      piVar16 = piVar4;
                      uVar15 = uVar15 - 3;
                      uVar12 = uVar12 + piVar16[-1];
                      uVar6 = uVar6 + (piVar16[-3] - uVar12) ^ (uVar12 >> 0x1c | uVar12 * 0x10);
                      iVar5 = uVar12 + piVar16[-2] + uVar13;
                      iVar8 = uVar6 + iVar5;
                      uVar13 = (piVar16[-2] + uVar13) - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
                      uVar12 = iVar5 - uVar13 ^ (uVar13 >> 0x18 | uVar13 << 8);
                      iVar5 = uVar13 + iVar8;
                      iVar7 = uVar12 + iVar5;
                      uVar13 = iVar8 - uVar12 ^ (uVar12 >> 0x10 | uVar12 << 0x10);
                      uVar6 = uVar13 + iVar7;
                      uVar12 = iVar5 - uVar13 ^ (uVar13 >> 0xd | uVar13 << 0x13);
                      uVar13 = uVar12 + uVar6;
                      uVar12 = iVar7 - uVar12 ^ (uVar12 >> 0x1c | uVar12 << 4);
                      piVar4 = piVar16 + 3;
                    } while (uVar15 == 4);
                  }
                  if (uVar15 == 2) {
LAB_c068bcac:
                    uVar13 = uVar13 + piVar16[1];
LAB_c068bcb0:
                    uVar15 = (uVar12 ^ uVar13) - (uVar13 >> 0x12 | uVar13 << 0xe);
                    uVar12 = (uVar6 + *piVar16 ^ uVar15) - (uVar15 >> 0x15 | uVar15 * 0x800);
                    uVar13 = (uVar13 ^ uVar12) - (uVar12 >> 7 | uVar12 * 0x2000000);
                    uVar15 = (uVar15 ^ uVar13) - (uVar13 >> 0x10 | uVar13 * 0x10000);
                    uVar12 = (uVar12 ^ uVar15) - (uVar15 >> 0x1c | uVar15 * 0x10);
                    uVar13 = (uVar13 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
                    uVar12 = (uVar15 ^ uVar13) - (uVar13 >> 8 | uVar13 * 0x1000000);
                  }
                  else {
                    if (uVar15 == 3) {
                      uVar12 = uVar12 + piVar16[2];
                      goto LAB_c068bcac;
                    }
                    if (uVar15 == 1) goto LAB_c068bcb0;
                  }
                  uVar9 = (uVar12 ^ uVar9 ^ (uVar12 ^ uVar9) >> 0x10) & uStack_50;
                }
                else {
                  uVar9 = 0;
                }
                if (piVar18 == (int *)0x0) {
                  puVar14 = (undefined4 *)piVar3[1];
                  *puVar14 = piVar17;
                  if (piVar17 != (int *)0x0) {
                    piVar17[1] = (int)puVar14;
                  }
                  piVar3[1] = 0x200;
                  iVar5 = *(int *)(iStack_44 + uVar9 * 4);
                  *piVar3 = iVar5;
                  piVar3[1] = iStack_44 + uVar9 * 4;
                  *(int **)(iStack_44 + uVar9 * 4) = piVar3;
                  piVar18 = piVar3;
                  uStack_64 = uVar9;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 4) = piVar3;
                  }
                }
                else if (uStack_64 == uVar9) {
                  puVar14 = (undefined4 *)piVar3[1];
                  *puVar14 = piVar17;
                  if (piVar17 != (int *)0x0) {
                    piVar17[1] = (int)puVar14;
                  }
                  piVar3[1] = 0x200;
                  *piVar3 = *piVar18;
                  piVar3[1] = (int)piVar18;
                  *piVar18 = (int)piVar3;
                  piVar18 = piVar3;
                  if (*piVar3 != 0) {
                    *(int **)(*piVar3 + 4) = piVar3;
                  }
                }
              }
            } while (*piStack_5c != 0);
            if (piStack_3c == piStack_5c) break;
            piStack_5c = piStack_5c + -1;
          } while( true );
        }
        *piStack_60 = iStack_44;
        piStack_60[1] = uStack_50;
        puStack_2c[0x2d] = puStack_2c[0x2d] + 1;
        __local_bh_enable_ip(0xc068bdb0,0x200);
        synchronize_sched();
        xfrm_hash_free(piStack_3c,uStack_34 << 2);
        uVar9 = *puVar11;
      }
    }
    iVar5 = iStack_30;
    piStack_60 = piStack_60 + 3;
    if (puStack_38 == puStack_58) {
      uVar15 = *(uint *)(iStack_30 + -0x4c);
      uVar13 = uVar15 + 1;
      if ((uVar13 < uVar9) && (uVar15 < uStack_4c)) {
        piVar18 = *(int **)(iStack_30 + -0x50);
        iVar7 = xfrm_hash_alloc(uVar13 * 8);
        uVar9 = uVar13 * 2 - 1;
        if (iVar7 != 0) {
          *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
          if (-1 < (int)uVar15) {
            piVar17 = piVar18 + uVar15;
            do {
              piVar3 = (int *)*piVar17;
              while ((piVar3 != (int *)0x0 && (piVar3 != (int *)0x8))) {
                iVar10 = *piVar3;
                uVar15 = (piVar3[0xc] ^ (uint)piVar3[0xc] >> 8) & uVar9;
                iVar8 = *(int *)(iVar7 + uVar15 * 4);
                *piVar3 = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 4) = piVar3;
                }
                *(int **)(iVar7 + uVar15 * 4) = piVar3;
                piVar3[1] = iVar7 + uVar15 * 4;
                piVar3 = (int *)iVar10;
              }
              bVar19 = piVar18 != piVar17;
              piVar17 = piVar17 + -1;
            } while (bVar19);
          }
          *(int *)(iVar5 + -0x50) = iVar7;
          *(uint *)(iVar5 + -0x4c) = uVar9;
          __local_bh_enable_ip(0xc068be60,0x200);
          xfrm_hash_free(piVar18,uVar13 * 4);
        }
      }
      mutex_unlock(&DAT_c08321c0);
      return;
    }
  } while( true );
}
